#ifndef MAIN_HOST_INTERRUPT_H
#define MAIN_HOST_INTERRUPT_H

extern void host_interrupt_init(void (*handler)(), void *arg);
extern void pci_interrupt_hook(unsigned event, void (*handler)(), void *arg);
extern void pci_interrupt_clear(unsigned event);
extern void pci_interrupt_enable(unsigned event);
extern int pci_interrupt_disable(unsigned event);
extern void host_interrupt_enable(void *arg);
extern int host_interrupt_disable(void);
extern void host_interrupt_raise(void);
extern void host_interrupt_clear(void);
extern void pci_interrupt_dispatcher(void *arg);

#endif
