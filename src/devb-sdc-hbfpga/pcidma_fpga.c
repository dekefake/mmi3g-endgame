#include <errno.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <time.h>
#include <sys/mman.h>
#include <hw/pci.h>
#include "pcidma_priv.h"
#include "fmod.h"

#define CCR_LEN 0x00ffffff
#define CCR_CTL 0xff000000
#define CCR_ERROR(ccr) (((ccr) >> 24) & 1)
#define CCR_OWN(ccr) (((ccr) >> 26) & 1)
#define CCR_ENABLE(ccr) (((ccr) >> 30) & 1)
#define SET_LEN(r, val) ((r)->ccr = ((r)->ccr & ~CCR_LEN) | ((val) & CCR_LEN))
#define SET_CTL(r, val) ((r)->ccr = ((r)->ccr & ~CCR_CTL) | ((val) & CCR_CTL))

typedef struct {
    uint32_t ccr;
    uint32_t wba;
    uint32_t pca;
    uint32_t nda;
    uint32_t cda;
    uint32_t ien;
    uint32_t ist;
    uint32_t mask;
    uint32_t irq;
    uint32_t pad[7];
} chan_regs_t;

typedef struct {
    pcidma_chan_t hdr;
    volatile chan_regs_t *regs;
    volatile int done;
    pcidma_next_t next;
    void *arg;
    const struct sigevent *event;
    uint32_t ccr;
    uint32_t pcioff;
    uint32_t wboff;
} chan_t;

typedef struct __attribute__((packed)) {
    struct pci_dev_info dev;
    uint32_t rsvd[8];
} fpga_info_t;

static pcidma_chan_t *alloc(unsigned chan, unsigned opts);
static void release(pcidma_chan_t *ch);
static int check(pcidma_chan_t *ch, int flags, int set);
static int start(pcidma_chan_t *ch, int flags, uint32_t src, uint32_t dst, uint32_t len, pcidma_next_t next,
                 void *arg, const struct sigevent *event);
static void reset(pcidma_chan_t *ch, int reinit);
static int status(pcidma_chan_t *ch);
static void dump(pcidma_chan_t *ch);
static const struct sigevent *isr(void *area, int id);

static const pcidma_ops_t ops;

static volatile uint32_t *regs = NULL;

#define CHAN(n)                                                                                                      \
    {                                                                                                                \
        {                                                                                                            \
            0x100 + (n), -1, -1, &ops                                                                                \
        }                                                                                                            \
    }

static chan_t chans[16] = {
    CHAN(0), CHAN(1), CHAN(2),  CHAN(3),  CHAN(4),  CHAN(5),  CHAN(6),  CHAN(7),
    CHAN(8), CHAN(9), CHAN(10), CHAN(11), CHAN(12), CHAN(13), CHAN(14), CHAN(15),
};

static int pci_handle = -1;

static char hwname[128];

static pcidma_hw_t hw = { hwname, 0, alloc, NULL };

static const pcidma_ops_t ops = { 1, release, check, start, reset, status, dump, isr, sizeof(chan_t) };

static __inline__ void program(chan_t *ch, uint32_t dst, uint32_t src, uint32_t len)
{
    volatile chan_regs_t *r = ch->regs;
    uint32_t ccr = ch->ccr;

    r->wba = dst + ch->wboff;
    r->pca = src + ch->pcioff;
    SET_LEN(r, len);
    SET_CTL(r, ccr & ~0x44000000);
    SET_CTL(r, ccr | 0x4000000);
}

static pcidma_chan_t *alloc(unsigned chan, unsigned opts)
{
    chan_t *ch = &chans[chan];

    if (opts != 0 || chan >= (regs[2] & 31)) {
        errno = EINVAL;
        return NULL;
    }
    if (ch->hdr.refcount) {
        errno = EBUSY;
        return NULL;
    }
    ch->done = 1;
    return &ch->hdr;
}

static void release(pcidma_chan_t *ch)
{
}

static int check(pcidma_chan_t *ch, int flags, int set)
{
    if (flags & ~0x253) {
        if (set)
            PCIDMA_LOG(_SLOG_ERROR, "[pcidma] unsupported/invalid options 0x%x", flags);
        return EINVAL;
    }
    return 0;
}

static int start(pcidma_chan_t *c, int flags, uint32_t src, uint32_t dst, uint32_t len, pcidma_next_t next, void *arg,
                 const struct sigevent *event)
{
    chan_t *ch = (chan_t *)c;
    uint32_t ccr;
    int err;

    if ((err = check(c, flags, 1)) != 0) {
        PCIDMA_LOG(_SLOG_ERROR, "[pcidma] _start _check_flags: %x", flags);
        return err;
    }
    if (pciDma_status(c) == 0) {
        PCIDMA_LOG(_SLOG_ERROR, "[pcidma] _start pciDma_status: %x", 0);
        dump(c);
        return EBUSY;
    }
    if (len == 0 && next != NULL)
        len = next(arg, &src, &dst);
    if (((src | dst | len) & 3) != 0) {
        PCIDMA_LOG(_SLOG_ERROR, "[pcidma] _start alignment la %x, pa %x, cnt %d", src, dst, len);
        return EINVAL;
    }
    if (len - 1 > 0xfffffe) {
        PCIDMA_LOG(_SLOG_ERROR, "[pcidma] _start count %d", len);
        return EINVAL;
    }
    ch->next = next;
    ch->arg = arg;
    ch->event = event;
    ccr = (flags & 0x10 ? 0x48000000 : 0x58000000) | (flags & 0x40 ? 0 : 0x20000000) | (flags & 1 ? 0 : 0x80000000);
    ch->regs->ien = next != NULL || event != NULL;
    ch->ccr = ccr;
    ch->done = 0;
    program(ch, dst, src, len);
    return 0;
}

static const struct sigevent *isr(void *area, int id)
{
    chan_t *ch = area;
    volatile chan_regs_t *r = ch->regs;
    const struct sigevent *event;
    uint32_t st = r->ist;
    uint32_t ccr;
    volatile uint32_t src;
    volatile uint32_t dst;
    uint32_t len;
    int done;
    pcidma_next_t next;

    if (st == 0)
        return NULL;
    r->ist = st;
    ccr = r->ccr;
    if (CCR_OWN(ccr))
        return NULL;
    if (CCR_ERROR(ccr))
        done = -1;
    else {
        if (ch->done == 0 && (next = ch->next) != NULL &&
            (len = next(ch->arg, (uint32_t *)&src, (uint32_t *)&dst)) != 0) {
            program(ch, dst, src, len);
            return NULL;
        }
        done = 1;
    }
    ch->done = done;
    ccr = ch->ccr & ~0x40000000;
    ch->ccr = ccr;
    SET_CTL(ch->regs, ccr);
    event = ch->event;
    ch->event = NULL;
    ch->next = NULL;
    return event;
}

static __inline__ int chan_off(uint32_t ccr)
{
    return !CCR_ENABLE(ccr);
}

static __inline__ int chan_idle(uint32_t ccr)
{
    return !CCR_OWN(ccr);
}

static int chan_status(chan_t *ch)
{
    int done = ch->done;
    int n = 10000;
    uint32_t ccr;

    ccr = ch->regs->ccr;
    if (done != 0)
        return done;
    if (CCR_ERROR(ccr))
        return -1;
    if ((ch->regs->ccr & CCR_LEN) == 0) {
        while (CCR_OWN(ccr) && --n) {
            nanospin_ns(1000);
            ccr = ch->regs->ccr;
        }
        if (chan_idle(ccr))
            return 1;
        PCIDMA_LOG(_SLOG_ERROR, "[pcidma] status(): CCR_OWN stuck");
        dump(&ch->hdr);
    }
    if (chan_off(ccr))
        return -1;
    return 0;
}

static int status(pcidma_chan_t *c)
{
    chan_t *ch = (chan_t *)c;
    int done;

    if ((done = chan_status(ch)) != 0)
        ch->done = done;
    return done;
}

static void reset(pcidma_chan_t *c, int reinit)
{
    chan_t *ch = (chan_t *)c;
    uint32_t ccr;
    int n = 10000;

    ch->event = NULL;
    ch->regs->ien = 0;
    ccr = ch->regs->ccr & ~0x44000000;
    SET_CTL(ch->regs, ccr);
    ch->ccr = ccr;
    while (CCR_OWN(ch->regs->ccr) && --n) {
        nanospin_ns(1000);
        SET_CTL(ch->regs, ccr);
    }
    if (n == 0) {
        PCIDMA_LOG(_SLOG_ERROR, "[pcidma] abort failed: %x", ch->regs->ccr);
        dump(c);
    }
    if (reinit)
        ch->done = 1;
}

static void dump(pcidma_chan_t *c)
{
    static const char ccr_bits[] = "\177\020b\037DIR_WB2PCI\0b\036ENABLE\0b\035WBA_INCR\0b\034PCA_INCR\0"
                                   "b\033LAST_DESC\0b\032OWN\0b\030ERROR\0";
    chan_t *ch = (chan_t *)c;
    volatile chan_regs_t *r = ch->regs;
    char ccrbuf[128];
    uint32_t ccr = r->ccr;
    uint32_t len = r->ccr & CCR_LEN;
    uint32_t wba = r->wba;
    uint32_t pca = r->pca;
    uint32_t nda = r->nda;
    uint32_t cda = r->cda;
    uint32_t ie = r->ien;
    uint32_t st = r->ist;
    uint32_t mask = r->mask;
    uint32_t irq = r->irq;

    PCIDMA_LOG(_SLOG_ERROR, "         CCR=%s LENGTH=%x WBA=%x PCA=%x NDA=%x CDA=%x",
               _pcidma_format_bitfield(ccr, ccr_bits, ccrbuf, sizeof(ccrbuf)), len, wba, pca, nda, cda);
    PCIDMA_LOG(_SLOG_ERROR, "         INT #%d: %c%c%c", irq, ie ? 'E' : '-', st ? 'S' : '-', mask ? 'M' : '-');
}

static void *map_bar(unsigned flags, int vendor, int device, unsigned bar, uint32_t offset, uint32_t len,
                     fpga_info_t *info)
{
    void *hdl;
    void *p;

    if (pci_handle < 0 && (pci_handle = pci_attach(0)) < 0) {
        PCIDMA_LOG(_SLOG_ERROR, "[pcidma] pci_attach failed: %s", strerror(errno));
        return NULL;
    }
    memset(info, 0, sizeof(*info));
    info->dev.VendorId = vendor;
    info->dev.DeviceId = device;
    hdl = pci_attach_device(NULL, flags | PCI_INIT_ALL | PCI_INIT_ROM, 0, &info->dev);
    if (hdl == NULL) {
        PCIDMA_LOG(_SLOG_ERROR, "[pcidma] could not attach PCI device %04X:%04X: %s", info->dev.VendorId,
                   info->dev.DeviceId, strerror(errno));
        return NULL;
    }
    if (bar > 5 || ((volatile fpga_info_t *)info)->dev.BaseAddressSize[bar] == 0) {
        PCIDMA_LOG(_SLOG_ERROR, "[pcidma] bar #%d %s", bar, bar > 5 ? "invalid" : "unmapped");
        errno = EINVAL;
        return NULL;
    }
    p = mmap_device_memory(0, len, PROT_READ | PROT_WRITE | PROT_NOCACHE, 0,
                           ((volatile fpga_info_t *)info)->dev.CpuBaseAddress[bar] + offset);
    if (p == MAP_FAILED) {
        PCIDMA_LOG(_SLOG_ERROR, "[pcidma] mmap failed: %s", strerror(errno));
        pci_detach_device(hdl);
        return NULL;
    }
    return p;
}

static int init(int vendor, int device, int bar, uint32_t offset)
{
    char modver[80];
    fpga_info_t info;
    uint32_t rst;
    int n;
    int i;

    if (regs != NULL)
        return EBUSY;
    regs = map_bar(PCI_MASTER_ENABLE | PCI_SEARCH_VENDEV | PCI_SHARE, vendor, device, bar, offset, 0x800, &info);
    if (regs == NULL)
        return errno;
    if (bar != 0 || info.dev.BaseAddressSize[1] != 0) {
        PCIDMA_LOG(_SLOG_ERROR, "[pcidma] unsupported configuration/FPGA");
        return EINVAL;
    }
    if (fmod_check(&regs[3], fmod_KNOWN_VERSIONS, "PCIDMA_TEST_MODVER", modver, sizeof(modver)) == NULL)
        return ENOTSUP;
    n = regs[2] & 31;
    if (n == 0 || n > 16) {
        PCIDMA_LOG(_SLOG_ERROR, "[pcidma] unexpected #of channels (%d, FPGA %s)", n, modver);
        return ENOTSUP;
    }
    for (i = 0; i < n; i++) {
        chans[i].regs = (volatile chan_regs_t *)(regs + 0x100) + i;
        chans[i].hdr.irq = chans[i].regs->irq;
        chans[i].wboff = -info.dev.CpuBaseAddress[0];
        chans[i].pcioff = -info.dev.CpuBmstrTranslation;
    }
    hw.nchan = n;
    snprintf(hwname, sizeof(hwname), "H/B FPGA DMA Controller, %s", modver);
    rst = regs[0];
    if (rst & 1) {
        regs[0] = rst & ~1;
        if (regs[0] & 1) {
            PCIDMA_LOG(_SLOG_ERROR, "[pcidma] RESET bit stuck");
            return EIO;
        }
    }
    PCIDMA_LOG(_SLOG_NOTICE, "[pcidma] FPGA (%d channels, %s) initialized; reset was %#x", n, modver, rst);
    return 0;
}

const pcidma_hw_t *_pcidma_setup_fpga(int vendor, int device, int bar, uint32_t offset)
{
    int err;

    if ((err = init(vendor, device, bar, offset)) == 0)
        return &hw;
    errno = err;
    return NULL;
}
