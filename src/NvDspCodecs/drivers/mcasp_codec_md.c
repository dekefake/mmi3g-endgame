#include "mcasp_codec_md.h"

static McaspCodecDevParams mcasp_codec_md_params = {
    MD_VERSION, 1, 0, 0, 0, 8, -1, -1, 0, 0xffff, 0xffff, 0xffff,
};
IOM_Fxns mcasp_codec_md_fxns = {
    mcasp_codec_md_bind_dev, 0, mcasp_codec_md_control_chan, mcasp_codec_md_create_chan, 0, 0,
};

extern void fn_807d44a0(void);

int mcasp_codec_md_bind_dev(McaspPort **device, int id, McaspCodecDevParams *codec_params)
{
    McaspCodecDevParams *params = codec_params;
    McaspDevParams dev_params = {MD_VERSION, 1, 1, 1, 1, 0, 0, -1, -1, 0, 0xffff, 0xffff, 0xffff};
    MCASP_ConfigGbl global = {0xe0000000, 0x000000f1, 0, 0, 0};
    MCASP_ConfigDir receive = {0xffffffff, 0x000080f0, 0x00000410, 0, 0, 0x0000003f, 0, 0};
    MCASP_ConfigDir transmit = {0xffffffff, 0x000080f0, 0x00000410, 0x00000040, 0, 0x000000ff, 0, 0};
    MCASP_ConfigSrctl srctl = {{0x0000000d, 0, 0, 0, 0, 0, 0, 0}};
    MCASP_Config config;

    config.global = &global;
    config.receive = &receive;
    config.transmit = &transmit;
    config.srctl = &srctl;
    if (!params) {
        params = &mcasp_codec_md_params;
    }
    if (params->version != MD_VERSION) {
        return IOM_EBADARGS;
    }
    dev_params.config = &config;
    dev_params.edma_irq = params->edma_irq;
    dev_params.clk = params->clk;
    dev_params.hclk = params->hclk;
    dev_params.fsync = params->fsync;
    dev_params.cache_calls = params->cache_calls;
    dev_params.rcv_irq = params->rcv_irq;
    dev_params.xmt_irq = params->xmt_irq;
    dev_params.error_callback = params->error_callback;
    dev_params.rcv_intr_mask = params->rcv_intr_mask;
    dev_params.xmt_intr_mask = params->xmt_intr_mask;
    dev_params.edma_intr_mask = params->edma_intr_mask;
    return mcasp_md_fxns.bind_dev(device, 0, &dev_params);
}

int mcasp_codec_md_create_chan(McaspChannel **chan, McaspPort *device, char *name, int mode, void *chan_params,
                               IOM_TiomCallback callback, void *callback_arg)
{
    int status;
    McaspChanParams params;
    EDMA_Config config = {0x20100003, 0, 0, 0, 0, 0};

    EDMA_FIELD_SET(config.cnt, EDMA_CNT_ELECNT, 1);
    EDMA_FIELD_SET(config.rld, EDMA_RLD_ELERLD, 1);
    if (mode == IOM_INPUT) {
        EDMA_FIELD_SET(config.opt, EDMA_OPT_DUM, 1);
        params.unknown_4 = 13;
    } else {
        EDMA_FIELD_SET(config.opt, EDMA_OPT_SUM, 1);
        params.unknown_4 = 12;
    }
    params.edma = &config;
    params.frame_count = 1;
    status = mcasp_md_fxns.create_chan(chan, device, name, mode, &params, callback, callback_arg);
    return status;
}

int mcasp_codec_md_control_chan(McaspChannel *chan, unsigned cmd, int arg)
{
    int value = arg;
    int status = IOM_COMPLETED;

    switch (cmd) {
    case MCASP_CODEC_MD_CMD_84:
        status = 1;
        break;
    case MCASP_CODEC_MD_CMD_85:
        break;
    case MCASP_CODEC_MD_CMD_86:
        break;
    default:
        status = mcasp_md_fxns.control_chan(chan, cmd, arg);
    }
    return status;
}

void mcasp_codec_init(void)
{
    mcasp_codec_md_fxns.delete_chan = mcasp_md_fxns.delete_chan;
    mcasp_codec_md_fxns.submit_chan = mcasp_md_fxns.submit_chan;
    mcasp_codec_md_fxns.unbind_dev = mcasp_md_fxns.unbind_dev;
    fn_807d44a0();
}
