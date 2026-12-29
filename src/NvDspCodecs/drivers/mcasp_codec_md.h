#ifndef DRIVERS_MCASP_CODEC_MD_H
#define DRIVERS_MCASP_CODEC_MD_H

#include "mcasp_md.h"

#define MCASP_CODEC_MD_CMD_84 0x84
#define MCASP_CODEC_MD_CMD_85 0x85
#define MCASP_CODEC_MD_CMD_86 0x86

typedef struct {
    int version;
    unsigned short cache_calls;
    int clk;
    int hclk;
    int fsync;
    int edma_irq;
    int rcv_irq;
    int xmt_irq;
    McaspErrorCallback *error_callback;
    unsigned rcv_intr_mask;
    unsigned xmt_intr_mask;
    unsigned edma_intr_mask;
} McaspCodecDevParams;

extern IOM_Fxns mcasp_codec_md_fxns;

extern int mcasp_codec_md_bind_dev(McaspPort **device, int id, McaspCodecDevParams *codec_params);
extern int mcasp_codec_md_control_chan(McaspChannel *chan, unsigned cmd, int arg);
extern int mcasp_codec_md_create_chan(McaspChannel **chan, McaspPort *device, char *name, int mode, void *chan_params,
                                      IOM_TiomCallback callback, void *callback_arg);
extern void mcasp_codec_init(void);

#endif
