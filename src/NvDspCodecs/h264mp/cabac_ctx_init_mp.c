#define H264_MAIN
#include "../h264/h264_mb.h"
#include "h264mp_types.h"

void decoder_dma_start(void *channel, const void *from, void *to, unsigned count);
void fn_807d91a0(void *channel);

typedef struct {
    unsigned char mb_type;
    unsigned char cbp;
    unsigned char intra_chroma_pred_mode;
    unsigned char unknown_3;
    unsigned char yuv_dc_csbp;
    unsigned char unknown_5;
    signed char ref_idx[4];
    unsigned char mv[16];
} InitCabacMb;

void h264mp_cabac_init_contexts(unsigned char slice_type, H264Decoder *decoder)
{
    CabacContext *ctx = decoder->ctx_table;
    unsigned char qp = decoder->slice->qp;
    unsigned char init_idc = 0;
    const unsigned char *table = *decoder->cabac_init_table;

    if (2 != slice_type) {
        init_idc = decoder->slice->unknown_29;
    }

    {
        InitCabacMb *def = (InitCabacMb *)decoder->unknown_84 - 1;
        unsigned char *p;
        signed char i;

        def->mb_type = 16;
        def->cbp = 15;
        def->intra_chroma_pred_mode = 0;
        def->yuv_dc_csbp = 7;

        p = (unsigned char *)def->ref_idx;
        for (i = 0; i < 4; i++, p++)
            *p = 0;
        p = def->mv;
        for (i = 0; i < 16; i++, p++)
            *p = 0;
        decoder->default_mb = (CabacMbInfo *)def;
    }

    if (slice_type == 2) {
        init_idc = 3;
        decoder->ctx_mb_type = ctx + 3;
    } else if (slice_type == 0) {
        decoder->ctx_mb_type = ctx + 14;
        decoder->ctx_mb_skip = ctx + 11;
        decoder->ctx_sub_mb_type = ctx + 21;
    } else if (slice_type == 1) {
        decoder->ctx_mb_type = ctx + 27;
        decoder->ctx_mb_skip = ctx + 24;
        decoder->ctx_sub_mb_type = ctx + 36;
    }
    {
        CabacContext *res = ctx;
        if (decoder->slice->field_pic_flag)
            res += 277;
        else
            res += 105;
        {
            CabacContext **sig = &decoder->ctx_residual[5];
            sig[0] = res;
            sig[1] = res + 15;
            sig[2] = res + 29;
            sig[3] = res + 44;
            sig[4] = res + 47;
        }
    }

    {
        void *dma = decoder->dma[2];
        decoder_dma_start(dma, table + (init_idc * 52 + qp) * 800, ctx, 200);
        decoder->start_dma(dma);
        fn_807d91a0(dma);
    }
}

void fn_80909fa0(void)
{
}
