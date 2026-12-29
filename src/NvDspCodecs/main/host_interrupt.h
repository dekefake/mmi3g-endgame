#ifndef MAIN_HOST_INTERRUPT_H
#define MAIN_HOST_INTERRUPT_H

extern void host_interrupt_init(void (*handler)(), void *arg);
extern void fn_807c3d6c(unsigned event, void (*handler)(), void *arg);
extern void fn_807c3dec(unsigned event);
extern void fn_807c3e24(unsigned event);
extern int fn_807c3e5c(unsigned event);
extern void host_interrupt_enable(void *arg);
extern int host_interrupt_disable(void);
extern void host_interrupt_raise(void);
extern void host_interrupt_clear(void);
extern void pci_interrupt_dispatcher(void *arg);

#endif
