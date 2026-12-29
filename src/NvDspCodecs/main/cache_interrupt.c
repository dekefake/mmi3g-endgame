#include "cache.h"
#include "host_interrupt.h"

#define CACHE_LINE 128
#define BLOCK_SIZE 0x20000

#define PCI_EVT_LAST 12
#define PCI_EVT_PCIHOSTSW 3

#define IRQ_EVT_DSPINT 0
#define HOST_VECTOR 12
#define HWI_ALL_EVENTS -1

typedef struct {
    unsigned intr_mask;
    unsigned cc_mask;
    void *arg;
} HWI_Attrs;

extern HWI_Attrs var_8081d2a8;

extern far void fn_807d9600(void);
extern far void _CSL_init(int config);
extern unsigned HWI_disable(void);
extern void HWI_restore(unsigned state);
extern void HWI_dispatchPlug(int vector, void (*handler)(), int stack, HWI_Attrs *attrs);
extern far void IRQ_map(unsigned event, unsigned vector);
extern far void IRQ_enable(unsigned event);
extern far void PCI_intDisable(unsigned event);
extern far void PCI_intEnable(unsigned event);
extern far void PCI_intClear(unsigned event);
extern far int PCI_intTest(unsigned event);
extern far void PCI_dspIntReqClear(void);
extern far void PCI_dspIntReqSet(void);

static void (*pci_handler)();
static void (*pci_handlers[PCI_EVT_LAST + 1])();
static void *pci_handler_args[PCI_EVT_LAST + 1];
static int pci_event_counts[PCI_EVT_LAST + 1];

void nv_cache_init(void)
{
    fn_807d9600();
    _CSL_init(-1);
}

void nv_cache_inv(volatile void *address, unsigned size)
{
    unsigned state;
    unsigned start = (unsigned)address;
    unsigned blocks;
    unsigned i;
    unsigned rest;

    start -= (unsigned)address % CACHE_LINE;
    size += (unsigned)address % CACHE_LINE;
    if (size % CACHE_LINE) {
        size &= ~(CACHE_LINE - 1);
        size += CACHE_LINE;
    }
    state = HWI_disable();
    blocks = size / BLOCK_SIZE;
    rest = size % BLOCK_SIZE;
    for (i = 0; i < blocks; i++) {
        if (CACHE_getL2Mode() == 0) {
            CACHE_invL1d((void *)start, BLOCK_SIZE, CACHE_WAIT);
        } else {
            CACHE_invL2((void *)start, BLOCK_SIZE, CACHE_WAIT);
        }
        start += BLOCK_SIZE;
    }
    if (rest) {
        if (CACHE_getL2Mode() == 0) {
            CACHE_invL1d((void *)start, rest, CACHE_WAIT);
        } else {
            CACHE_invL2((void *)start, rest, CACHE_WAIT);
        }
    }
    HWI_restore(state);
}

void nv_cache_wbinv(volatile void *address, unsigned size)
{
    unsigned state;
    unsigned start = (unsigned)address;
    unsigned blocks;
    unsigned i;
    unsigned rest;

    start -= (unsigned)address % CACHE_LINE;
    size += (unsigned)address % CACHE_LINE;
    if (size % CACHE_LINE) {
        size &= ~(CACHE_LINE - 1);
        size += CACHE_LINE;
    }
    blocks = size / BLOCK_SIZE;
    rest = size % BLOCK_SIZE;
    state = HWI_disable();
    for (i = 0; i < blocks; i++) {
        if (CACHE_getL2Mode() == 0) {
            CACHE_wbInvL1d((void *)start, BLOCK_SIZE, CACHE_WAIT);
        } else {
            CACHE_wbInvL2((void *)start, BLOCK_SIZE, CACHE_WAIT);
        }
        start += BLOCK_SIZE;
    }
    if (rest) {
        if (CACHE_getL2Mode() == 0) {
            CACHE_wbInvL1d((void *)start, rest, CACHE_WAIT);
        } else {
            CACHE_wbInvL2((void *)start, rest, CACHE_WAIT);
        }
    }
    HWI_restore(state);
}

void nv_caches_enable(void)
{
    unsigned state;

    nv_cache_init();
    state = HWI_disable();
    CACHE_invAllL1p();
    if (CACHE_getL2Mode()) {
        CACHE_wbInvAllL2(CACHE_WAIT);
    }
    CACHE_enableCaching(CACHE_EMIFA_CE20);
    CACHE_enableCaching(CACHE_EMIFA_CE21);
    HWI_restore(state);
}

void fn_807c3b58(void)
{
}

void host_interrupt_init(void (*handler)(), void *arg)
{
    HWI_Attrs attrs = var_8081d2a8;
    unsigned state;
    int i;

    state = HWI_disable();
    IRQ_map(IRQ_EVT_DSPINT, HOST_VECTOR);
    for (i = 0; i <= PCI_EVT_LAST; i++) {
        PCI_intDisable(i);
        PCI_intClear(i);
        pci_handlers[i] = 0;
        pci_handler_args[i] = 0;
        pci_event_counts[i] = 0;
    }
    attrs.intr_mask = 1;
    attrs.cc_mask = 1;
    attrs.arg = arg;
    HWI_dispatchPlug(HOST_VECTOR, pci_interrupt_dispatcher, HWI_ALL_EVENTS, &attrs);
    host_interrupt_clear();
    if (CACHE_getL2Mode()) {
        CACHE_wbInvAllL2(CACHE_WAIT);
    }
    HWI_restore(state);
    pci_handler = handler;
    pci_handlers[PCI_EVT_PCIHOSTSW] = handler;
    pci_handler_args[PCI_EVT_PCIHOSTSW] = arg;
    IRQ_enable(IRQ_EVT_DSPINT);
    PCI_intEnable(PCI_EVT_PCIHOSTSW);
}

void pci_interrupt_hook(unsigned event, void (*handler)(), void *arg)
{
    unsigned state;

    if (event <= PCI_EVT_LAST) {
        state = HWI_disable();
        pci_handlers[event] = handler;
        pci_handler_args[event] = arg;
        HWI_restore(state);
    }
}

void pci_interrupt_clear(unsigned event)
{
    if (event <= PCI_EVT_LAST) {
        PCI_intClear(event);
    }
}

void pci_interrupt_enable(unsigned event)
{
    if (event <= PCI_EVT_LAST) {
        PCI_intEnable(event);
    }
}

int pci_interrupt_disable(unsigned event)
{
    if (event <= PCI_EVT_LAST) {
        PCI_intDisable(event);
    }
    return 1;
}

void host_interrupt_enable(void *arg)
{
    PCI_intEnable(PCI_EVT_PCIHOSTSW);
}

int host_interrupt_disable(void)
{
    PCI_intDisable(PCI_EVT_PCIHOSTSW);
    return 1;
}

void host_interrupt_raise(void)
{
    PCI_dspIntReqClear();
    PCI_dspIntReqSet();
}

void host_interrupt_clear(void)
{
    PCI_intClear(PCI_EVT_PCIHOSTSW);
}

void pci_interrupt_dispatcher(void *arg)
{
    int i;

    for (i = 0; i <= PCI_EVT_LAST; i++) {
        if (PCI_intTest(i)) {
            PCI_intClear(i);
            pci_event_counts[i]++;
            if (pci_handlers[i]) {
                pci_handler = pci_handlers[i];
                pci_handler(pci_handler_args[i]);
            }
        }
    }
}
