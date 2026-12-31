#ifndef DSP_H
#define DSP_H

struct picture {
    unsigned char head[52];
    unsigned plane[3];
};

#define SCHED_ACTIVE 2066
#define SCHED_TIMER 2069

extern unsigned ts_interrupts_disable(void);
extern void ts_interrupts_restore(unsigned key);
extern unsigned ts_time_get(void);
extern void ts_timer_stop(void);
extern void ts_timer_start(unsigned short ms);
extern void nv_cache_inv(void *address, unsigned size);
extern void nv_cache_wbinv(void *address, unsigned size);
extern void pci_transfer_start(unsigned dsp, unsigned pci, unsigned size, unsigned write);
extern int pci_transfer_finish(void);
extern int transfer_scheduler_run(unsigned *scheduler, unsigned in_interrupt);
extern int video_display_queue_picture(void *codec, struct picture *picture);

#define picture_serial() (*(volatile unsigned *)0x8080b88c)
#define pci_control() (*(volatile unsigned *)0x01c00018)

#endif
