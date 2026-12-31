#include <string.h>
#include "sbcenc_alg.h"
#include "sbcenc_priv.h"

int sbcenc_codec_process(IAUDENC_Obj *handle, XDM_BufDesc *in, XDM_BufDesc *out, IAUDENC_InArgs *in_args,
                         IAUDENC_OutArgs *base)
{
    SBCENC_OutArgs *out_args = (SBCENC_OutArgs *)base;
    SBCENC_Obj *encoder = (SBCENC_Obj *)handle;
    sbc_t *sbc = encoder->sbc;
    unsigned char *input = in->bufs[0];
    unsigned char *output = out->bufs[0];
    int in_size = in->bufSizes[0];
    int out_size = out->bufSizes[0];
    int i, samples, frames, consumed, rest;
    unsigned total;
    short frame_size;

    sbc->data = output;
    sbc->size = out_size;
    samples = sbc->subbands * sbc->blocks;
    frame_size = (samples * sbc->channels) << (sbc->bits >> 4);
    frames = in_size / frame_size;
    out_args->bytesGenerated = 0;
    base->bytesConsumed = 0;
    memset(sbc->data, 0, sbc->size);
    for (i = 0; i < frames; i++) {
        output = sbc->data;
        base->error = sbcenc_encode_frame(sbc, input, frame_size, &consumed);
        base->bytesConsumed += consumed;
        if (base->error)
            return XDM_EFAIL;
        input += frame_size;
        total = out_args->bytesGenerated + sbc->len;
        out_args->bytesGenerated = total;
        if ((int)total >= out_size - sbc->reserve)
            return XDM_EFAIL;
        sbc->data = output + sbc->len;
    }
    if (in_size > frame_size * frames) {
        rest = in_size - frame_size * frames;
        memset(input + rest, 0, frame_size - rest);
        base->error = sbcenc_encode_frame(sbc, input, rest, &consumed);
        base->bytesConsumed += consumed;
        if (base->error)
            return XDM_EFAIL;
        out_args->bytesGenerated += sbc->len;
    }
    return XDM_EOK;
}

void sbcenc_default_params(SBCENC_Params *params)
{
    params->dataEndianness = 3;
    params->maxBitrate = 8192;
    params->maxNoOfCh = 2;
    params->encodingPreset = 0;
    params->size = sizeof(SBCENC_Params);
    params->bitpool = 18;
    params->allocation = LOUDNESS;
    params->channelMode = STEREO;
    params->blocks = 16;
    params->inputBitsPerSample = 16;
    params->maxSampleRate = 96000;
    params->subbands = 4;
    params->sampleRate = 44100;
    params->outputReserve = 64;
}

int sbcenc_codec_control(IAUDENC_Obj *handle, int command, IAUDENC_DynamicParams *params, IAUDENC_Status *status)
{
    SBCENC_Obj *encoder = (SBCENC_Obj *)handle;
    SBCENC_DynamicParams *dynamic_params = (SBCENC_DynamicParams *)params;
    sbc_t *sbc;
    int result = XDM_EOK;

    switch (command) {
    case XDM_GETSTATUS:
        sbc = encoder->sbc;
        status->extendedError = sbc->subbands * sbc->blocks;
        status->bufInfo.minNumInBufs = 1;
        status->bufInfo.minNumOutBufs = 1;
        status->bufInfo.minInBufSize[0] = 4096;
        status->bufInfo.minOutBufSize[0] = 2048;
        break;
    case XDM_SETPARAMS:
        encoder->sbc->bitpool = ((int)((unsigned)dynamic_params->audenc.bitRate / 11000 << 1) - 8) >> 1;
        if (encoder->sbc->bitpool > 0 && encoder->sbc->bitpool < 128)
            ((struct sbc_priv *)encoder->sbc->priv)->frame.bitpool = encoder->sbc->bitpool;
        else
            result = 13;
        break;
    case XDM_GETPARAMS:
        sbc = encoder->sbc;
        dynamic_params->audenc.inputBitsPerSample = sbc->bits;
        dynamic_params->audenc.sampleRate = sbc->rate;
        dynamic_params->audenc.numChannels = sbc->channels;
        break;
    case XDM_SETDEFAULT:
        sbcenc_default_params((SBCENC_Params *)params);
        break;
    case XDM_RESET:
    case XDM_FLUSH:
    case XDM_GETBUFINFO:
        result = 14;
        break;
    default:
        result = XDM_EFAIL;
        break;
    }
    return result;
}

int sbcenc_alg_num_alloc(void)
{
    return SBCENC_MEMRECS;
}

void sbcenc_alg_moved(IAUDENC_Obj *handle, const IALG_MemRec *memtab, void *parent, const void *params)
{
}

int sbcenc_alg_init(IAUDENC_Obj *handle, const IALG_MemRec *memtab, void *parent, const void *params)
{
    SBCENC_Obj *encoder = (SBCENC_Obj *)handle;
    const SBCENC_Params *config = params;

    encoder->sbc = memtab[1].base;
    memset(encoder->sbc, 0, sizeof(sbc_t));
    if (config->channelMode == MONO)
        encoder->sbc->channels = 1;
    else
        encoder->sbc->channels = 2;
    encoder->sbc->priv = memtab[2].base;
    encoder->sbc->rate = config->sampleRate;
    encoder->sbc->subbands = config->subbands;
    encoder->sbc->blocks = config->blocks;
    encoder->sbc->bitpool = config->bitpool;
    encoder->sbc->allocation = config->allocation;
    encoder->sbc->channel_mode = config->channelMode;
    encoder->sbc->bits = config->inputBitsPerSample;
    encoder->sbc->reserve = config->outputReserve;
    memset(encoder->sbc->priv, 0, sizeof(struct sbc_priv));
    sbcenc_open(encoder->sbc);
    return 0;
}

int sbcenc_alg_alloc(const void *params, void *parent, IALG_MemRec *memtab)
{
    memtab[0].attrs = IALG_PERSIST;
    memtab[0].size = sizeof(SBCENC_Obj);
    memtab[0].alignment = SBCENC_ALIGNMENT;
    memtab[0].space = IALG_EXTERNAL;
    memtab[1].attrs = IALG_SCRATCH;
    memtab[1].size = sizeof(sbc_t);
    memtab[1].alignment = SBCENC_ALIGNMENT;
    memtab[1].space = IALG_EXTERNAL;
    memtab[2].attrs = IALG_SCRATCH;
    memtab[2].size = sizeof(struct sbc_priv);
    memtab[2].alignment = SBCENC_ALIGNMENT;
    memtab[2].space = IALG_EXTERNAL;
    return SBCENC_MEMRECS;
}

int sbcenc_alg_free(IAUDENC_Obj *handle, IALG_MemRec *memtab)
{
    sbc_t *sbc = ((SBCENC_Obj *)handle)->sbc;

    memtab[0].base = handle;
    memtab[1].base = sbc;
    memtab[2].base = sbc->priv;
    sbcenc_alg_alloc(0, 0, memtab);
    return SBCENC_MEMRECS;
}

void sbcenc_alg_deactivate(IAUDENC_Obj *handle)
{
}

void sbcenc_alg_activate(IAUDENC_Obj *handle)
{
}

void sbcenc_fill_fxns(IAUDENC_Fxns *fxns, SBCENC_Params *params)
{
    fxns->algNumAlloc = sbcenc_alg_num_alloc;
    fxns->algAlloc = sbcenc_alg_alloc;
    fxns->algInit = sbcenc_alg_init;
    fxns->algMoved = sbcenc_alg_moved;
    fxns->algFree = sbcenc_alg_free;
    fxns->algActivate = sbcenc_alg_activate;
    fxns->algDeactivate = sbcenc_alg_deactivate;
    fxns->process = (int (*)(IAUDENC_Obj *, XDM_BufDesc *, XDM_BufDesc *, IAUDENC_InArgs *, IAUDENC_OutArgs *))sbcenc_codec_process;
    fxns->control = sbcenc_codec_control;
    sbcenc_default_params(params);
}
