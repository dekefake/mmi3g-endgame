#ifndef DRIVERS_MCASP_MD_H
#define DRIVERS_MCASP_MD_H

#include "mcasp.h"
#include "serial_md.h"

#define MCASP_MD_CLOCK_XMT 1
#define MCASP_MD_CLOCK_RCV 2
#define MCASP_MD_CLOCK_BOTH 3

typedef struct {
    void (*handler)(unsigned events, int device);
    unsigned events;
} McaspErrorCallback;

typedef struct {
    int version;
    unsigned short cache_calls;
    int clk;
    int hclk;
    int fsync;
    int edma_irq;
    MCASP_Config *config;
    int rcv_irq;
    int xmt_irq;
    McaspErrorCallback *error_callback;
    unsigned rcv_intr_mask;
    unsigned xmt_intr_mask;
    unsigned edma_intr_mask;
} McaspDevParams;

typedef struct {
    int frame_count;
    int unknown_4;
    EDMA_Config *edma;
} McaspChanParams;

#define MCASP_PORT_COUNT 1

typedef struct McaspPort McaspPort;

typedef struct {
    unsigned in_use;
    int mode;
    McaspPort *port;
    EDMA_Handle edma;
    EDMA_Handle tables[2];
    EDMA_Handle last_table;
    EDMA_Handle loop_table;
    IOM_Packet *flush_packet;
    IOM_Packet *abort_packet;
    IOM_Packet *active[2];
    Queue pending;
    int submit_count;
    int write_index;
    int read_index;
    int tcc;
    IOM_TiomCallback callback;
    void *callback_arg;
    unsigned short paused;
    void (*transmit_hook)(void);
} McaspChannel;

struct McaspPort {
    unsigned in_use;
    int device;
    unsigned short cache_calls;
    int hclk;
    int clk;
    int fsync;
    MCASP_Handle mcasp;
    McaspChannel channels[2];
    unsigned started;
    McaspErrorCallback error_callback;
};

extern McaspPort mcasp_md_ports[MCASP_PORT_COUNT];
extern IOM_Fxns mcasp_md_fxns;

extern int mcasp_md_bind_dev(McaspPort **device, int id, McaspDevParams *params);
extern int mcasp_md_unbind_dev(McaspPort *device);
extern int mcasp_md_control_chan(McaspChannel *channel, unsigned cmd, int arg);
extern int mcasp_md_create_chan(McaspChannel **channel, McaspPort *device, char *name, int mode,
                                McaspChanParams *params, IOM_TiomCallback callback, void *callback_arg);
extern int mcasp_md_delete_chan(McaspChannel *channel);
extern int mcasp_md_submit_chan(McaspChannel *channel, IOM_Packet *packet);
extern void mcasp_md_init(void);

#endif
