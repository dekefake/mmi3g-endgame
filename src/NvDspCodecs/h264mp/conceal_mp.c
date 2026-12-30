#define H264_MAIN
#include "../h264/h264_conceal.h"
#include "../h264/h264_dma.h"
#include "../h264/h264_mb.h"
#include "h264mp_types.h"

void fn_807d9a00(void *channel, unsigned short lines);
void fn_807d9a20(void *channel, short index);
void fn_808ff820(unsigned short width, unsigned short height, const unsigned short *slice_map, PictureBuffer *current,
                 void *motion, void *unknown_2e8, PictureBuffer *reference, unsigned char num_references,
                 unsigned char field_pic_flag, H264Decoder *decoder);

#define ALIGN(p) ((p) += ((int)(p) & 3) ? 4 - ((int)(p) & 3) : 0)
#define PLACE(field, bytes) (field = ALIGN(base), base += (bytes))

int h264mp_layout_conceal_buffers(MemoryRecord *records, unsigned char *base, ConcealBuffers *buffers, int mode)
{
    ConcealWork *work = &buffers->work;
    int total = 0;

    if (mode == CONCEAL_GET_SIZES) {
    } else if (mode == CONCEAL_ASSIGN) {
        PLACE(buffers->luma[0], 2048);
        PLACE(buffers->luma[1], 2048);
    }
    total += 4096;
    if (mode == CONCEAL_GET_SIZES) {
    } else if (mode == CONCEAL_ASSIGN) {
        PLACE(work->cb[0], 512);
        PLACE(work->cb[1], 512);
        PLACE(work->cr[0], 512);
        PLACE(work->cr[1], 512);
    }
    total += 2048;
    if (mode == CONCEAL_GET_SIZES) {
    } else if (mode == CONCEAL_ASSIGN) {
        PLACE(work->unknown_40[0], 4608);
        PLACE(work->unknown_40[1], 4608);
    }
    total += 9216;
    if (mode == CONCEAL_GET_SIZES) {
    } else if (mode == CONCEAL_ASSIGN) {
        PLACE(work->unknown_38[0], 1152);
        PLACE(work->unknown_38[1], 1152);
    }
    total += 2304;
    if (mode == CONCEAL_GET_SIZES) {
    } else if (mode == CONCEAL_ASSIGN) {
        PLACE(work->unknown_30[0], 384);
        PLACE(work->unknown_30[1], 384);
    }
    total += 768;
    if (mode == CONCEAL_GET_SIZES) {
    } else if (mode == CONCEAL_ASSIGN) {
        PLACE(work->unknown_20[0], 8192);
        PLACE(work->unknown_20[1], 8192);
    }
    total += 16384;
    if (mode == CONCEAL_GET_SIZES) {
    } else if (mode == CONCEAL_ASSIGN) {
        PLACE(work->unknown_28[0], 512);
        ALIGN(base);
        work->unknown_28[1] = base;
    }
    total += 1024;
    return total;
}

int h264mp_conceal_records(MemoryRecord *records, unsigned used)
{
    unsigned total;

    total = h264mp_layout_conceal_buffers(NULL, NULL, NULL, 0);
    return used < total ? total - used : 0;
}

void fn_808fe64c(int a, unsigned value, int second, int third, int *out)
{
    out[0] = a;
    out[1] = (unsigned short)value;
    out[2] = second;
    out[3] = third;
}

void h264mp_conceal_picture(H264Decoder *decoder)
{
    IDMA2_Params params;

    if (NULL != decoder->ref_lists[0]) {
        PictureBuffer *reference = decoder->ref_lists[0][0];
        void *motion = decoder->current_motion;
        void *unknown_2e8 = decoder->unknown_2e8;
        const unsigned short *slice_map = decoder->slice_map;
        unsigned char num_references = decoder->slice->num_ref_idx_active[0];
        unsigned char field_pic_flag;

        decoder->conceal->work.start_dma = decoder->start_dma;
        field_pic_flag = decoder->slice->field_pic_flag;
        params.elemType = 2;
        params.xType = 2;
        params.dstFrameIndex = 0;
        params.dstElementIndex = 0;
        params.srcElementIndex = 0;
        params.srcFrameIndex = 0;
        decoder_dma_configure(decoder->dma[5], &params);
        decoder_dma_configure(decoder->dma[6], &params);
        fn_808ff820(decoder->pic_width, decoder->pic_height, slice_map, (PictureBuffer *)decoder->current, motion,
                    unknown_2e8, reference, num_references, field_pic_flag, decoder);
        params.xType = 0;
        decoder_dma_configure(decoder->dma[5], &params);
        decoder_dma_configure(decoder->dma[6], &params);
        fn_807d9a00(decoder->dma[5], 1);
        fn_807d9a20(decoder->dma[5], 0);
        fn_807d9a00(decoder->dma[6], 1);
        fn_807d9a20(decoder->dma[6], 0);
    }
}

int h264mp_init_conceal_buffers(unsigned char *base, H264Decoder *decoder)
{
    return h264mp_layout_conceal_buffers(NULL, base, decoder->conceal, CONCEAL_ASSIGN);
}
