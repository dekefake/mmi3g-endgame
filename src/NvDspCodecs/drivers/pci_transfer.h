#ifndef DRIVERS_PCI_TRANSFER_H
#define DRIVERS_PCI_TRANSFER_H

typedef struct {
    unsigned dsp_address;
    unsigned pci_address;
    unsigned count;
    unsigned control;
} PCI_ConfigXfr;

#define PCI_WRITE 1
#define PCI_READ_PREFETCH 2
#define PCI_READ_NOPREFETCH 3

extern far void PCI_xfrConfig(PCI_ConfigXfr *config);
extern far void PCI_xfrConfigArgs(unsigned dsp_address, unsigned pci_address, unsigned count, unsigned control);
extern far void PCI_xfrGetConfig(PCI_ConfigXfr *config);
extern far void PCI_xfrStart(unsigned mode);
extern far unsigned PCI_xfrTest(void);
extern far void PCI_xfrFlush(void);
extern far void PCI_xfrByteCntSet(unsigned count);
extern far unsigned PCI_curByteCntGet(void);

extern void nv_cache_inv(void *address, unsigned size);
extern void nv_cache_wbinv(void *address, unsigned size);
extern void pci_interrupt_hook(int event, void (*handler)(), void *arg);
extern void pci_interrupt_clear(int event);
extern void pci_interrupt_enable(int event);
extern void pci_interrupt_disable(int event);
extern void fn_807967b4();
extern void fn_8079682c();

extern int pci_read_word_start(unsigned pci_address);
extern int pci_write_word_start(unsigned pci_address, unsigned value);
extern int pci_read_word_finish(unsigned *value);
extern int pci_transfer_start(unsigned dsp_address, unsigned pci_address, unsigned size, int write);
extern int pci_transfer_finish(void);
extern int pci_transfer_hook_interrupts(void *arg);

#endif
