#include "pci_transfer.h"

#define EVENT_MASTER_ABORT 2
#define EVENT_MASTER_OK 6

#define COUNT_SHIFT 16
#define MODE_NONE -1
#define SINGLE_WORD_CONTROL 0x24

#pragma DATA_ALIGN(pci_word, 128)
static unsigned pci_word[32];
static struct {
    unsigned dsp_address;
    unsigned pci_address;
    unsigned size;
    int mode;
} pci_transfer;
static PCI_ConfigXfr pci_config;
static unsigned pci_mode;

static int pci_transfer_idle(void)
{
    if (PCI_xfrTest() == 0 && PCI_curByteCntGet() == 0) {
        return 1;
    } else {
        return 0;
    }
}

int pci_read_word_start(unsigned pci_address)
{
    nv_cache_inv((unsigned)pci_word, sizeof(pci_word[0]));
    PCI_xfrConfigArgs((unsigned)pci_word, pci_address, sizeof(pci_word[0]) << COUNT_SHIFT, SINGLE_WORD_CONTROL);
    PCI_xfrStart(PCI_READ_PREFETCH);
    pci_transfer.dsp_address = (unsigned)pci_word;
    pci_transfer.pci_address = pci_address;
    pci_transfer.size = sizeof(pci_word[0]);
    pci_transfer.mode = PCI_READ_PREFETCH;
    return 1;
}

int pci_write_word_start(unsigned pci_address, unsigned value)
{
    pci_word[0] = value;
    nv_cache_wbinv(pci_word, sizeof(pci_word[0]));
    PCI_xfrConfigArgs((unsigned)pci_word, pci_address, sizeof(pci_word[0]) << COUNT_SHIFT, SINGLE_WORD_CONTROL);
    PCI_xfrStart(PCI_WRITE);
    pci_transfer.dsp_address = (unsigned)pci_word;
    pci_transfer.pci_address = pci_address;
    pci_transfer.size = sizeof(pci_word[0]);
    pci_transfer.mode = PCI_READ_PREFETCH;
    return 1;
}

int pci_read_word_finish(unsigned *value)
{
    *value = pci_word[0];
    return 1;
}

int pci_transfer_start(unsigned dsp_address, unsigned pci_address, unsigned size, int write)
{
    PCI_xfrGetConfig(&pci_config);
    pci_transfer.dsp_address = dsp_address & ~3;
    pci_transfer.pci_address = pci_address & ~3;
    pci_transfer.size = size;
    if (dsp_address & 3) {
        pci_transfer.size += dsp_address & 3;
    }
    pci_config.dsp_address = pci_transfer.dsp_address;
    pci_config.pci_address = pci_transfer.pci_address;
    pci_config.count = pci_transfer.size << COUNT_SHIFT;
    if (write) {
        nv_cache_wbinv((void *)dsp_address, size);
        pci_mode = PCI_WRITE;
        pci_transfer.mode = PCI_WRITE;
    } else {
        pci_mode = PCI_READ_PREFETCH;
        pci_transfer.mode = PCI_READ_PREFETCH;
    }
    PCI_xfrConfig(&pci_config);
    fn_807c3e24(EVENT_MASTER_OK);
    fn_807c3e24(EVENT_MASTER_ABORT);
    PCI_xfrStart(pci_mode);
    return 1;
}

int pci_transfer_finish(void)
{
    fn_807c3e5c(EVENT_MASTER_OK);
    fn_807c3e5c(EVENT_MASTER_ABORT);
    fn_807c3dec(EVENT_MASTER_OK);
    fn_807c3dec(EVENT_MASTER_ABORT);
    if (pci_transfer.mode == PCI_READ_PREFETCH || pci_transfer.mode == PCI_READ_NOPREFETCH) {
        nv_cache_inv(pci_transfer.dsp_address, pci_transfer.size);
    }
    pci_transfer.mode = MODE_NONE;
    if (pci_transfer_idle() == 1) {
        return 1;
    }
    PCI_xfrFlush();
    PCI_xfrByteCntSet(0);
    return 0;
}

int pci_transfer_hook_interrupts(void *arg)
{
    fn_807c3d6c(EVENT_MASTER_OK, transfer_scheduler_transfer_done, arg);
    fn_807c3d6c(EVENT_MASTER_ABORT, transfer_scheduler_transfer_error, arg);
    return 1;
}
