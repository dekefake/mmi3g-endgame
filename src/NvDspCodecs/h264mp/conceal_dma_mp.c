#define H264_MAIN
#include "../h264/h264_conceal.h"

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
