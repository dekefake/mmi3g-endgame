#include "divx3/divx3.h"

void divx_dma_change_channels(IALG_Handle handle, IDMA2_ChannelRec *channels)
{
    Divx3State *state = ((Divx3Object *)handle)->state;

    state->unknown_4820 = (void *)channels[0].handle;
    state->copy_channel = (void *)channels[1].handle;
    state->block_channels[0] = (void *)channels[4].handle;
    state->block_channels[1] = (void *)channels[5].handle;
    state->block_channels[2] = (void *)channels[6].handle;
    state->block_channels[3] = (void *)channels[7].handle;
    state->block_channels[4] = (void *)channels[8].handle;
    state->block_channels[5] = (void *)channels[9].handle;
    state->block_channels[6] = (void *)channels[10].handle;
    state->block_channels[7] = (void *)channels[11].handle;
    state->block_channels[8] = (void *)channels[12].handle;
    state->unknown_4816 = (void *)channels[2].handle;
    state->unknown_4864 = (void *)channels[3].handle;
}

int divx_dma_init(IALG_Handle handle, IDMA2_ChannelRec *channels)
{
    Divx3State *state = ((Divx3Object *)handle)->state;

    state->unknown_4820 = (void *)channels[0].handle;
    state->block_channels[0] = (void *)channels[4].handle;
    state->block_channels[1] = (void *)channels[5].handle;
    state->block_channels[2] = (void *)channels[6].handle;
    state->block_channels[3] = (void *)channels[7].handle;
    state->block_channels[4] = (void *)channels[8].handle;
    state->block_channels[5] = (void *)channels[9].handle;
    state->block_channels[6] = (void *)channels[10].handle;
    state->block_channels[7] = (void *)channels[11].handle;
    state->block_channels[8] = (void *)channels[12].handle;
    state->unknown_4816 = (void *)channels[2].handle;
    state->copy_channel = (void *)channels[1].handle;
    state->unknown_4864 = (void *)channels[3].handle;
    return IALG_EOK;
}
