#include "wmv9_core.h"

extern void wmv_dma_wait(unsigned channel);

void wait_predictions(Wmv9Blocks *blocks, Wmv9Prediction *prediction)
{
    unsigned i;

    for (i = 0; i < blocks->count; i++) {
        wmv_dma_wait(prediction->dma[0]);
        if (prediction->has_second)
            wmv_dma_wait(prediction->dma[1]);
        prediction++;
    }
}
