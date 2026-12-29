#line 1 "NvMain.c"
#include <assert.h>
#include "cache.h"
#include "codec_dma.h"
#include "host_comm.h"
#include "host_interrupt.h"

#define GUARD_ZONE_COUNT 6
#define GUARD_ZONE_WORDS 256
#define GUARD_ZONE_FILL 0xdeadfade

#define TRANSFER_CHANNEL_COUNT 32
#define TRANSFER_PERIOD 10
#define TASK_STACK_SIZE 4096
#define MONITOR_PRIORITY 13
#define AUDIO_PLAYBACK_PRIORITY 15
#define HOST_POLL_LOOPS 2000

#define EDMA_VECTOR 8
#define IRQ_EVT_EDMAINT 8
#define HWI_ALL_EVENTS -1
#define EDMA_CCERL (*(volatile unsigned *)0x01a0ffec)
#define EDMA_CCERH (*(volatile unsigned *)0x01a0ffac)

#define PCI_EVT_PWRMGMT 1
#define PCI_EVT_MASTERABORT 2
#define PCI_EVT_MASTEROK 6

#define DAT_CHAANY 0
#define DAT_PRI_LOW 3
#define DAT_OPEN_2D 1

typedef void *TSK_Handle;

typedef struct {
    unsigned intr_mask;
    unsigned cc_mask;
    void *arg;
} HWI_Attrs;

typedef struct {
    int priority;
    void *stack;
    unsigned stacksize;
    int stackseg;
    void *environ;
    char *name;
    int exitflag;
} TSK_Attrs;

extern HWI_Attrs var_8081d2a8;
extern TSK_Attrs TSK_ATTRS;
extern unsigned char var_0001f5c8[];
extern unsigned char var_0001f5f4[];
extern unsigned heap_shared;
extern unsigned heap_streams;

extern void HWI_dispatchPlug(int vector, void (*handler)(), int stack, HWI_Attrs *attrs);
extern TSK_Handle TSK_create(void (*function)(), TSK_Attrs *attrs, ...);
extern far void EDMA_intDispatcher(void);
extern far void PCI_intDisable(unsigned event);
extern far void IRQ_enable(unsigned event);
extern far int DAT_open(int channel, int priority, unsigned flags);
extern far void fn_807d94c0(void);
extern void *nv_mem_calloc(int heap, unsigned size, unsigned align);
extern int transfer_scheduler_init(void *scheduler, int channels, int period, unsigned *reads, unsigned *writes, unsigned heap);
extern int transfer_scheduler_update_status(void *scheduler, void *status);
extern void debug_status_init(void);
extern int av_shared_clock_init(void);
extern void monitor_host_interrupt();
extern void monitor_task();
extern void audio_playback_task();

unsigned *transfer_reads;
unsigned *transfer_writes;
double transfer_scheduler[1053];
HostQueue host_queues[HOST_QUEUE_COUNT];
unsigned var_808198e0;
static unsigned *guard_zones[GUARD_ZONE_COUNT] = {
    (unsigned *)0x803ffc00,
    (unsigned *)0x804ffc00,
    (unsigned *)0x806ffc00,
    (unsigned *)0x809ffc00,
    (unsigned *)0x80effc00,
    (unsigned *)0x810ffc00,
};

void host_comm_init(void)
{
    nv_cache_inv((unsigned)&host_comm, sizeof(HostCommArea));
    host_comm.queue_count = HOST_QUEUE_COUNT;
    host_comm.queues[0].to_host = 0;
    host_comm.queues[1].to_host = 1;
    host_comm.queues[0].priority = 0;
    host_comm.queues[1].priority = 0;
    host_comm.queues[0].write_index = host_queues[0].write_index;
    host_comm.queues[1].write_index = host_queues[1].write_index;
    host_comm.queues[0].read_index = host_queues[0].read_index;
    host_comm.queues[1].read_index = host_queues[1].read_index;
    host_comm.queues[0].length = HOST_QUEUE_LENGTH;
    host_comm.queues[1].length = HOST_QUEUE_LENGTH;
    host_comm.queues[0].messages = host_queues[0].messages;
    host_comm.queues[1].messages = host_queues[1].messages;
    host_comm.queues[2].to_host = 0;
    host_comm.queues[3].to_host = 1;
    host_comm.queues[2].priority = 1;
    host_comm.queues[3].priority = 1;
    host_comm.queues[2].write_index = host_queues[2].write_index;
    host_comm.queues[3].write_index = host_queues[3].write_index;
    host_comm.queues[2].read_index = host_queues[2].read_index;
    host_comm.queues[3].read_index = host_queues[3].read_index;
    host_comm.queues[2].length = HOST_QUEUE_LENGTH;
    host_comm.queues[3].length = HOST_QUEUE_LENGTH;
    host_comm.queues[2].messages = host_queues[2].messages;
    host_comm.queues[3].messages = host_queues[3].messages;
    host_comm.magic = HOST_COMM_MAGIC;
    host_comm.codec_status = &codec_status;
    nv_cache_wbinv((unsigned)&host_comm, sizeof(HostCommArea));
}

void edma_interrupt(void)
{
    EDMA_intDispatcher();
}

void main(void)
{
    HWI_Attrs hwi_attrs = var_8081d2a8;
    int retVal = 0;
    TSK_Handle handle;
    TSK_Attrs attrs = TSK_ATTRS;
    unsigned i = 0;
    unsigned j = 0;
    unsigned *word;
    unsigned ready;

    nv_caches_enable();
    CACHE_setPriL2Req(3);
    PCI_intDisable(PCI_EVT_MASTERABORT);
    PCI_intDisable(PCI_EVT_PWRMGMT);
    PCI_intDisable(PCI_EVT_MASTEROK);
    host_queue_init(&host_queues[0], &host_queue_memory[0]);
    host_queues[0].semaphore = var_0001f5c8;
    host_queue_init(&host_queues[1], &host_queue_memory[1]);
    if (i) {
    }
    host_queues[1].semaphore = var_0001f5f4;
    host_interrupt_init(monitor_host_interrupt, &host_queues[0]);
    host_queue_init(&host_queues[2], &host_queue_memory[2]);
    host_queues[2].semaphore = var_0001f5c8;
    host_queue_init(&host_queues[3], &host_queue_memory[3]);
    host_queues[3].semaphore = var_0001f5f4;
    transfer_reads = nv_mem_calloc(heap_shared, TRANSFER_CHANNEL_COUNT * sizeof(unsigned), 128);
    transfer_writes = nv_mem_calloc(heap_shared, TRANSFER_CHANNEL_COUNT * sizeof(unsigned), 128);
    transfer_scheduler_init(transfer_scheduler, TRANSFER_CHANNEL_COUNT, TRANSFER_PERIOD, transfer_reads, transfer_writes,
                            heap_streams);
    if (i) {
    }
    transfer_scheduler_update_status(transfer_scheduler, transfer_scheduler_status);
    debug_status_init();
    hwi_attrs.intr_mask = 1;
    hwi_attrs.cc_mask = 1;
    hwi_attrs.arg = 0;
    HWI_dispatchPlug(EDMA_VECTOR, edma_interrupt, HWI_ALL_EVENTS, &hwi_attrs);
    EDMA_CCERL = 0;
    EDMA_CCERH = 0;
    IRQ_enable(IRQ_EVT_EDMAINT);
    retVal = DAT_open(DAT_CHAANY, DAT_PRI_LOW, DAT_OPEN_2D);
#line 385
    assert(retVal != 0);
    attrs.priority = MONITOR_PRIORITY;
    attrs.name = "MONITOR_TSK";
    attrs.stacksize = TASK_STACK_SIZE;
    handle = TSK_create(monitor_task, &attrs, &host_queues[0], &host_queues[1]);
#line 391
    assert(handle != 0);
    av_shared_clock_init();
    attrs.priority = AUDIO_PLAYBACK_PRIORITY;
    attrs.name = "AMIXERPLAYBACK_TSK";
    attrs.stacksize = TASK_STACK_SIZE;
    handle = TSK_create(audio_playback_task, &attrs);
#line 399
    assert(handle != 0);
    host_comm_init();
    for (i = 0; i < GUARD_ZONE_COUNT; i++) {
        word = guard_zones[i];
        for (j = 0; j < GUARD_ZONE_WORDS; j++) {
            *word++ = GUARD_ZONE_FILL;
        }
    }
    fn_807d94c0();
    do {
        for (i = 0; i < HOST_POLL_LOOPS; i++) {
            j++;
        }
        if (i) {
        }
        nv_cache_inv((unsigned)HOST_READY, sizeof(*HOST_READY));
        if (handle) {
        }
        ready = *HOST_READY;
    } while (ready != HOST_COMM_READY);
}
