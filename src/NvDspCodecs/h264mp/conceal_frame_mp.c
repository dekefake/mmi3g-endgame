#define H264_MAIN
#include "../h264/h264_conceal.h"
#include "../h264/h264_slice.h"

#define NOT_DECODED 255

void *memcpy(void *target, const void *source, unsigned size);

typedef struct {
    unsigned char raw[12];
} MainBlockMotion;

typedef struct {
    int fetched_bytes;
    int fetched_count;
    unsigned char *luma[2];
    ConcealWork work;
} MainConcealBuffers;

void fn_808fec90(int index, const MainBlockMotion *motion, unsigned block_width, unsigned block_height,
                 unsigned short x, unsigned short y, int width, int height, const FrameState *references,
                 MainConcealBuffers *area, unsigned char mb, unsigned char is_field, void *dma);

void fn_808ff148(int index, unsigned short column, unsigned short row, int columns, int rows,
                 const MainBlockMotion *source, int width, MainBlockMotion *target, ConcealBuffers *area, void *dma)
{
    unsigned short x = column * 2;
    unsigned short y = row * 4;
    unsigned stride;
    int blocks;

    fn_807d9a00(dma, rows + 2);
    stride = width * 16;
    fn_807d9a60(dma, (stride - 16 * columns) * 12);
    blocks = columns * 16 + 32;
    decoder_dma_start(dma, &source[x * 16 + (y - 1) * (width * 16 + 32) - 16], target, blocks * 12u >> 2);
    area->work.start_dma(dma);
}

void fn_808ff260(int index, unsigned short column, unsigned short row, unsigned char columns, unsigned char rows,
                 unsigned short width, unsigned short height, const unsigned char *slice_map, PictureBuffer *reference,
                 unsigned char num_references, MainConcealBuffers *area, unsigned char is_field, void **dma)
{
    MainBlockMotion motion[4];
    unsigned char i, j;
    unsigned char mb = 0;
    unsigned short map_stride = (width >> 4) + 2;
    unsigned short mb_x = column * 2;
    unsigned short mb_y = row * 4;
    int skip = map_stride - columns;

    area->fetched_count = 0;
    area->fetched_bytes = 0;
    slice_map = &slice_map[mb_y * map_stride + mb_x];
    for (i = 0; i < rows; i++) {
        for (j = 0; j < columns; j++) {
            if (*slice_map++ == NOT_DECODED) {
                fn_808fec90(index, motion, 8, 8, (mb_x + j) * 16, (mb_y + i) * 16, width, height,
                            (const FrameState *)reference, area, mb, is_field, dma[columns * i + j]);
                mb++;
            }
        }
        slice_map += skip;
    }
}

void H264(advance_mb)(unsigned short *mb_x, unsigned short *mb_y, int width, int count)
{
    int sum = *mb_x + count;
    unsigned short x = sum;
    unsigned short wrapped = sum - width;
    int next_row = x >= width;

    *mb_y += next_row;
    if (!next_row)
        wrapped = x;
    *mb_x = wrapped;
}

void h264mp_copy_plane(const unsigned char *source, unsigned char *target, unsigned width, unsigned rows, int source_stride, int target_stride)
{
    unsigned i;

    for (i = 0; i < rows; i++) {
        memcpy(target, source, width);
        target += target_stride;
        source += source_stride;
    }
}
