#ifndef DRIVERS_MCBSP_CODEC_MD_H
#define DRIVERS_MCBSP_CODEC_MD_H

#include "mcbsp_md.h"

typedef struct {
    int version;
    unsigned short unknown_4;
    int edma_irq;
    unsigned edma_intr_mask;
    int unknown_10;
} McbspCodecDevParams;

typedef struct {
    McbspPort *port;
    int unknown_4;
} McbspCodecPort;

extern IOM_Fxns mcbsp_codec_md_fxns;

extern int mcbsp_codec_md_bind_dev(McbspCodecPort **device, int id, McbspCodecDevParams *codec_params);
extern int mcbsp_codec_md_create_chan(McbspChannel **chan, McbspCodecPort *device, char *name, int mode,
                                      void *chan_params, IOM_TiomCallback callback, void *callback_arg);
extern void mcbsp_codec_init(void);

#endif
