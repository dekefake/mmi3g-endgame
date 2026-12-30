#include "h264_conceal.h"

#define NOT_DECODED 0xffff
#define FRACTION_BITS 2

void fn_809227c0(int index, unsigned short column, unsigned short row, unsigned columns, unsigned short rows, MbCounts *counts, FrameState *frame, int width, ConcealBuffers *area, void *dma)
{
    unsigned char *source = area->work.unknown_38[index];
    unsigned char *target;
    unsigned short x = column * 2;
    unsigned short y = row * 4;
    unsigned short skip = width - columns + 2;
    unsigned short stride;

    fn_807d9a00(dma, rows);
    fn_807d9a20(dma, skip * sizeof(MbCounts));
    decoder_dma_start(dma, source, &counts[y * (width + 2) + x], (unsigned short)columns * sizeof(MbCounts) >> 2);
    source = area->luma[index];
    target = frame->luma;
    stride = frame->luma_stride;
    fn_807d9a00(dma, rows * 16);
    fn_807d9a20(dma, stride - columns * 16);
    decoder_dma_start(dma, source, target + (y * 16 * stride + x * 16), columns * 16u >> 2);
    source = area->work.cb[index];
    target = frame->cb;
    stride = frame->chroma_stride;
    fn_807d9a00(dma, rows * 8);
    fn_807d9a20(dma, stride - columns * 8);
    decoder_dma_start(dma, source, target + (y * 8 * stride + x * 8), columns * 8u >> 2);
    decoder_dma_start(dma, area->work.cr[index], frame->cr + (y * 8 * stride + x * 8), columns * 8u >> 2);
}

void fn_80922a20(int index, unsigned short column, unsigned short row, int columns, unsigned short rows, const MbCounts *counts, int *frame_luma_counts, const FrameState *frame, int width, ConcealBuffers *area, void *dma)
{
    const unsigned char *source;
    unsigned short x = column * 2;
    unsigned short y = row * 4;
    unsigned short skip = width - columns + 2;
    unsigned short stride;

    fn_807d9a00(dma, rows);
    fn_807d9a60(dma, skip * sizeof(MbCounts));
    decoder_dma_start(dma, &counts[y * (width + 2) + x], area->work.unknown_38[index], (unsigned short)columns * sizeof(MbCounts) >> 2);
    source = frame->luma;
    stride = frame->luma_stride;
    fn_807d9a00(dma, rows * 16);
    fn_807d9a60(dma, stride - columns * 16);
    decoder_dma_start(dma, source + (y * 16 * stride + x * 16), area->luma[index], columns * 16u >> 2);
    source = frame->cb;
    stride = frame->chroma_stride;
    fn_807d9a00(dma, rows * 8);
    fn_807d9a60(dma, stride - columns * 8);
    decoder_dma_start(dma, source + (y * 8 * stride + x * 8), area->work.cb[index], columns * 8u >> 2);
    decoder_dma_start(dma, frame->cr + (y * 8 * stride + x * 8), area->work.cr[index], columns * 8u >> 2);
    area->work.start_dma(dma);
}

void fn_80922c88(int index, const BlockMotion *motion, unsigned block_width, unsigned block_height, unsigned short x, unsigned short y, int width, int height, const FrameState *references, ConcealBuffers *area, unsigned char unused, void *dma)
{
    unsigned short luma_stride = references[motion->ref_idx].luma_stride;
    unsigned short chroma_stride = references[motion->ref_idx].chroma_stride;
    int position = area->fetched[0];
    unsigned short count = area->fetched[1];
    int luma_skip = luma_stride - block_width;
    int chroma_skip = chroma_stride - (block_width >> 1);
    unsigned char i;

    for (i = 0; i < 4; i++) {
        const unsigned char *luma;
        const unsigned char *cb;
        unsigned char *target;
        ConcealBlock *block;
        short column;
        short line;
        unsigned short left;
        unsigned short right;
        int offset;
        int stride;

        fn_807d9a00(dma, block_height + 2);
        luma = references[motion->ref_idx].luma;
        block = (ConcealBlock *)area->work.unknown_28[index];
        target = area->work.unknown_20[index];
        column = x + (motion->mv[0] >> FRACTION_BITS) + (i & 1) * 8;
        line = y + (motion->mv[1] >> FRACTION_BITS) + (i >> 1) * 8;
        if (column < -20)
            column = -20;
        else if (column >= width)
            column = width - 1;
        if (line < -20)
            line = -20;
        else if (line >= height)
            line = height - 1;
        offset = luma_stride * line + column;
        left = offset & 3;
        if (left)
            right = 4 - left;
        else {
            left = 4;
            right = 4;
        }
        fn_807d9a60(dma, luma_skip - left - right);
        stride = left + block_width + right;
        decoder_dma_start(dma, luma + offset - luma_stride - left, target + position, stride >> 2);
        block += count;
        block->height = block_height;
        block->width = block_width;
        block->luma = target + position + stride + left;
        block->luma_stride = stride;
        cb = references[motion->ref_idx].cb;
        fn_807d9a00(dma, block_height >> 1);
        target = area->work.unknown_20[index];
        offset = chroma_stride * (line >> 1) + (column >> 1);
        left = offset & 3;
        right = 4 - left;
        fn_807d9a60(dma, chroma_skip - left - right);
        position += stride * (block_height + 2);
        stride = left + (block_width >> 1) + right;
        decoder_dma_start(dma, cb + offset - left, target + position, stride >> 2);
        block->chroma = target + position + left;
        decoder_dma_start(dma, references[motion->ref_idx].cr + offset - left, target + position + stride * (block_height >> 1), stride >> 2);
        block->chroma_stride = stride;
        block->chroma_rows = block_height >> 1;
        block->chroma_width = block_width >> 1;
        position += block_height * stride;
        count++;
        motion++;
    }
    area->fetched[0] = position;
    area->fetched[1] = count;
    area->work.start_dma(dma);
}

void fn_809231ac(int index, unsigned short column, unsigned short row, int columns, int rows, const BlockMotion *source, int width, BlockMotion *target, ConcealBuffers *area, void *dma)
{
    unsigned short x = column * 2;
    unsigned short y = row * 4;
    unsigned stride;
    int blocks;

    fn_807d9a00(dma, rows + 2);
    stride = width * 16;
    fn_807d9a60(dma, (stride - 16 * columns) * 8);
    blocks = columns * 16 + 32;
    decoder_dma_start(dma, &source[(y - 1) * (width * 16 + 32) + x * 16 - 16], target, blocks * 8u >> 2);
    area->work.start_dma(dma);
}

void fn_809232b8(int index, int column, int row, unsigned short columns, unsigned short rows, unsigned width, int height, const unsigned short *slice_map, PictureBuffer *reference, unsigned char num_references, ConcealBuffers *area, void **dma)
{
    BlockMotion motion[4];
    unsigned short map_stride = (width >> 4) + 2;
    unsigned short mb_y = row * 4;
    unsigned short mb_x = column * 2;
    const unsigned short *map = &slice_map[mb_x + map_stride * mb_y];
    int skip = map_stride - columns;
    unsigned char mb = 0;
    unsigned char i;
    unsigned char j;

    area->fetched[1] = 0;
    area->fetched[0] = 0;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < columns; j++) {
            if (*map++ == NOT_DECODED) {
                h264bp_conceal_motion(j, i, mb_x, mb_y, slice_map, map_stride, motion, (BlockMotion *)area->work.unknown_40[index], columns);
                fn_80922c88(index, motion, 8, 8, (mb_x + j) * 16, (mb_y + i) * 16, width, height, (const FrameState *)reference, area, mb, dma[columns * i + j]);
                mb++;
            }
        }
        map += skip;
    }
}
