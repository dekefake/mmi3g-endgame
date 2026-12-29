#include "ac3_xdm.h"

extern void *memset(void *, int, unsigned);

void ac3_state_reset(Ac3State *state, Ac3Tables *tables)
{
    Ac3BlockState *block = &state->block;
    Ac3OutputMode *output = &state->output;
    int i;

    memset(state, 0, sizeof(Ac3State));
    state->tables = tables;
    state->block.dither_seed = 1;
    block->repeats = 0;
    output->previous_channels = -1;
    output->previous_downmix = -1;
    for (i = 0; i < 6; i++)
        block->dialnorm[i] = 31;
}
