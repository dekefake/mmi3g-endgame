#define H264_MAIN
#include "../h264/h264_conceal.h"
#include "../h264/h264_slice.h"

void *memcpy(void *target, const void *source, unsigned size);

typedef struct {
    unsigned char raw[12];
} MainBlockMotion;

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
