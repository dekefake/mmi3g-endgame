#include "mcbsp_codec_md.h"

#define MCBSP_CODEC_DEVICE 1

static McbspCodecPort mcbsp_codec_md_port;
static McbspCodecDevParams mcbsp_codec_md_params = {MD_VERSION, 0, 8, 1, 1};
IOM_Fxns mcbsp_codec_md_fxns = {
    mcbsp_codec_md_bind_dev, 0, 0, mcbsp_codec_md_create_chan, 0, 0,
};
static MCBSP_Config mcbsp_codec_md_config = {
    0x00200020, 0x000007a0, 0x000007a0, 0x20000001, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};

extern far void fn_807d9600(void);
extern far void _CSL_init(int config);

static void mcbsp_codec_csl_init(void)
{
    fn_807d9600();
    _CSL_init(-1);
}

int mcbsp_codec_md_bind_dev(McbspCodecPort **device, int id, McbspCodecDevParams *codec_params)
{
    int status;
    McbspCodecDevParams *params = codec_params;
    McbspDevParams dev_params = {MD_VERSION, 0, 0, 0, 0, 1};

    if (!params) {
        params = &mcbsp_codec_md_params;
    }
    if (params->version != MD_VERSION) {
        return IOM_EBADIO;
    }
    dev_params.edma_irq = params->edma_irq;
    dev_params.unknown_4 = params->unknown_4;
    dev_params.config = &mcbsp_codec_md_config;
    dev_params.edma_intr_mask = params->edma_intr_mask;
    status = mcbsp_md_fxns.bind_dev(&mcbsp_codec_md_port.port, MCBSP_CODEC_DEVICE, &dev_params);
    mcbsp_codec_md_port.unknown_4 = params->unknown_10;
    *device = &mcbsp_codec_md_port;
    return status;
}

int mcbsp_codec_md_create_chan(McbspChannel **chan, McbspCodecPort *device, char *name, int mode, void *chan_params,
                               IOM_TiomCallback callback, void *callback_arg)
{
    int status;
    McbspChanParams params;
    McbspCodecPort *port = device;
    EDMA_Config config = {0x00100003, 0, 0, 0, 0, 0};

    EDMA_FIELD_SET(config.cnt, EDMA_CNT_ELECNT, 1);
    EDMA_FIELD_SET(config.rld, EDMA_RLD_ELERLD, 1);
    if (mode == IOM_INPUT) {
        config.opt |= 1 << EDMA_OPT_DUM_SHIFT;
    } else {
        EDMA_FIELD_SET(config.opt, EDMA_OPT_SUM, 1);
    }
    params.frame_count = 1;
    params.edma = &config;
    status = mcbsp_md_fxns.create_chan(chan, port->port, name, mode, &params, callback, callback_arg);
    return status;
}

void mcbsp_codec_init(void)
{
    mcbsp_codec_csl_init();
    mcbsp_codec_md_fxns.delete_chan = mcbsp_md_fxns.delete_chan;
    mcbsp_codec_md_fxns.submit_chan = mcbsp_md_fxns.submit_chan;
    mcbsp_codec_md_fxns.unbind_dev = mcbsp_md_fxns.unbind_dev;
    mcbsp_md_init();
}
