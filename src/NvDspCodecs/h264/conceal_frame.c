#include "h264_conceal.h"
#include "h264_slice.h"

#define NOT_DECODED 0xffff

void fn_80923568(int index, int column, int row, int columns, int rows, int width, int height, const unsigned short *slice_map, ConcealBuffers *area, void **dma)
{
    unsigned char *luma = area->luma[index];
    unsigned char *cb = area->work.cb[index];
    unsigned char *cr = area->work.cr[index];
    unsigned short map_stride = (width >> 4) + 2;
    unsigned short mb_x = column * 2;
    unsigned short mb_y = row * 4;
    const unsigned short *map = &slice_map[map_stride * mb_y + mb_x];
    unsigned short luma_stride = columns * 16;
    unsigned short chroma_stride = columns * 8;
    unsigned short block = 0;
    unsigned char i;
    unsigned char j;
    unsigned char k;

    for (i = 0; i < rows; i++) {
        for (j = 0; j < columns; j++) {
            if (*map++ == NOT_DECODED) {
                decoder_dma_wait(dma[columns * i + j]);
                for (k = 0; k < 4; k++) {
                    ConcealBlock *source = &((ConcealBlock *)area->work.unknown_28[index])[block];
                    int offset = chroma_stride * (k >> 1) * 4 + (k & 1 ? 4 : 0);

                    h264bp_copy_rows(source->luma, luma + luma_stride * (k >> 1) * 8 + (k & 1) * 8, 8, 8, source->luma_stride, luma_stride);
                    h264bp_copy_rows(source->chroma, cb + offset, 4, 4, source->chroma_stride, chroma_stride);
                    h264bp_copy_rows(source->chroma + source->chroma_stride * source->chroma_rows, cr + offset, 4, 4, source->chroma_stride, chroma_stride);
                    block++;
                }
            }
            luma += 16;
            cb += 8;
            cr += 8;
        }
        luma += 15 * (columns * 16);
        cb += 7 * (columns * 8);
        cr += 7 * (columns * 8);
        map += map_stride - columns;
    }
}

void h264bp_conceal_frame(unsigned width, unsigned height, const unsigned short *slice_map, FrameState *frame, BlockMotion *motion, void *unknown_218, int *frame_luma_counts, PictureBuffer *reference, unsigned char num_references, H264Decoder *decoder)
{
    ConcealBuffers *area = decoder->conceal;
    unsigned short sizes_x[2];
    unsigned short sizes_y[2];
    unsigned short column[2];
    unsigned short row[2];
    unsigned short columns[2];
    unsigned short rows[2];
    unsigned short done_column[2];
    unsigned short done_row[2];
    unsigned short done_columns[2];
    unsigned short done_rows[2];
    unsigned short width_in_mbs = width >> 4;
    unsigned short height_in_mbs = height >> 4;
    unsigned short blocks_x;
    unsigned short blocks_y;
    short total;
    short i;
    unsigned char current = 0;

    area->work.start_dma = decoder->start_dma;
    column[0] = 0;
    row[0] = 0;
    columns[0] = 2;
    rows[0] = 4;
    sizes_x[0] = 2;
    sizes_y[0] = 4;
    sizes_x[1] = width_in_mbs - ((width_in_mbs + 1) & ~1) + 2;
    sizes_y[1] = height_in_mbs - ((height_in_mbs + 3) & ~3) + 4;
    fn_809231ac(0, 0, 0, 2, 4, motion, width_in_mbs, (BlockMotion *)area->work.unknown_40[0], area, decoder->dma[27]);
    blocks_x = (width_in_mbs + 1) >> 1;
    blocks_y = (height_in_mbs + 3) >> 2;
    total = blocks_x * blocks_y;
    if (total >= 2) {
        column[1] = 0;
        row[1] = 0;
        h264bp_advance_mb(&column[1], &row[1], blocks_x, 1);
        columns[1] = sizes_x[column[1] == blocks_x - 1];
        rows[1] = sizes_y[row[1] == blocks_y - 1];
        fn_809231ac(1, column[1], row[1], columns[1], rows[1], motion, width_in_mbs, (BlockMotion *)area->work.unknown_40[1], area, decoder->dma[28]);
    }
    fn_80922a20(0, column[0], row[0], columns[0], rows[0], unknown_218, frame_luma_counts, frame, width_in_mbs, area, decoder->dma[5]);
    decoder_dma_wait(decoder->dma[27]);
    fn_809232b8(0, column[0], row[0], columns[0], rows[0], width, height, slice_map + width_in_mbs + 3, reference, num_references, area, &decoder->dma[7]);
    if (total > 2) {
        h264bp_advance_mb(&column[0], &row[0], blocks_x, 2);
        columns[0] = sizes_x[column[0] == blocks_x - 1];
        rows[0] = sizes_y[row[0] == blocks_y - 1];
        fn_809231ac(0, column[0], row[0], columns[0], rows[0], motion, width_in_mbs, (BlockMotion *)area->work.unknown_40[0], area, decoder->dma[27]);
    }
    if (total >= 2)
        fn_80922a20(1, column[1], row[1], columns[1], rows[1], unknown_218, frame_luma_counts, frame, width_in_mbs, area, decoder->dma[6]);
    done_column[0] = 0;
    done_row[0] = 0;
    done_columns[0] = sizes_x[0];
    done_rows[0] = sizes_y[0];
    done_column[1] = column[1];
    done_row[1] = row[1];
    done_columns[1] = columns[1];
    done_rows[1] = rows[1];
    for (i = 0; i < total; i++) {
        unsigned char next = 1 - current;

        if (i < total - 1) {
            decoder_dma_wait(decoder->dma[27 + next]);
            fn_809232b8(next, column[next], row[next], columns[next], rows[next], width, height, slice_map + width_in_mbs + 3, reference, num_references, area, &decoder->dma[7 + next * 8]);
        }
        if (i < total - 3) {
            h264bp_advance_mb(&column[next], &row[next], blocks_x, 2);
            columns[next] = sizes_x[column[next] == blocks_x - 1];
            rows[next] = sizes_y[row[next] == blocks_y - 1];
            fn_809231ac(next, column[next], row[next], columns[next], rows[next], motion, width_in_mbs, (BlockMotion *)area->work.unknown_40[next], area, decoder->dma[27 + next]);
        }
        decoder_dma_wait(decoder->dma[5 + current]);
        fn_80923568(current, done_column[current], done_row[current], done_columns[current], done_rows[current], width, height, slice_map + width_in_mbs + 3, area, &decoder->dma[7 + current * 8]);
        fn_809227c0(current, done_column[current], done_row[current], done_columns[current], done_rows[current], unknown_218, frame, width_in_mbs, area, decoder->dma[4]);
        if (i < total - 2) {
            h264bp_advance_mb(&done_column[current], &done_row[current], blocks_x, 2);
            done_columns[current] = sizes_x[done_column[current] == blocks_x - 1];
            done_rows[current] = sizes_y[done_row[current] == blocks_y - 1];
            fn_80922a20(current, done_column[current], done_row[current], done_columns[current], done_rows[current], unknown_218, frame_luma_counts, frame, width_in_mbs, area, decoder->dma[5 + current]);
        } else {
            decoder->start_dma(decoder->dma[4]);
            decoder_dma_wait(decoder->dma[4]);
        }
        current = next;
    }
    decoder_dma_wait(decoder->dma[4]);
}
