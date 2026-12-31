#ifndef DRIVERS_MCBSP_MD_H
#define DRIVERS_MCBSP_MD_H

#include "mcbsp.h"
#include "serial_md.h"

typedef struct {
    int version;
    unsigned short unknown_4;
    int unknown_8;
    int edma_irq;
    MCBSP_Config *config;
    unsigned edma_intr_mask;
} McbspDevParams;

typedef struct {
    int frame_count;
    EDMA_Config *edma;
} McbspChanParams;

typedef struct McbspPort McbspPort;

typedef struct {
    unsigned in_use;
    int mode;
    McbspPort *port;
    EDMA_Handle edma;
    EDMA_Handle tables[2];
    EDMA_Handle last_table;
    EDMA_Handle loop_table;
    IOM_Packet *unknown_20;
    IOM_Packet *unknown_24;
    IOM_Packet *active[2];
    Queue pending;
    int submit_count;
    int write_index;
    int read_index;
    int tcc;
    IOM_TiomCallback callback;
    void *callback_arg;
} McbspChannel;

struct McbspPort {
    unsigned in_use;
    int device;
    unsigned unknown_8;
    unsigned unknown_c;
    MCBSP_Handle mcbsp;
    McbspChannel channels[2];
};

extern McbspPort mcbsp_md_port;
extern IOM_Fxns mcbsp_md_fxns;

extern int mcbsp_md_bind_dev(McbspPort **device, int id, McbspDevParams *dev_params);
extern int mcbsp_md_unbind_dev(McbspPort *device);
extern int IOM_mdNotImpl();
extern int mcbsp_md_create_chan(McbspChannel **chan, McbspPort *device, char *name, int mode,
                                McbspChanParams *chan_params, IOM_TiomCallback callback, void *callback_arg);
extern int mcbsp_md_delete_chan(McbspChannel *chan);
extern int mcbsp_md_submit_chan(McbspChannel *chan, IOM_Packet *packet);
extern void mcbsp_md_init(void);
extern far void mcbsp_link_idle(EDMA_Handle edma, EDMA_Handle table);
extern far void mcbsp_link_active(EDMA_Handle edma, EDMA_Handle table);

#endif
