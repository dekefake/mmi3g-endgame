#include "aac_alg.h"

void aac_core_attach(AacState *state, int channels, int *offset, int *end, int unused, const AacTables *tables, int option, int unused2, int clear)
{
    int used;

    state->core = (AacCore *)((char *)state->core + *offset);
    used = aac_core_size();
    aac_core_open(state->core, &used, channels, clear);
    *offset += used;
    *end = *offset;
    aac_core_set_tables(state->core, tables, option);
}
