#include "divx3/divx3.h"

void fn_809b9980(Divx3State *state)
{
    divx3_copy_rows(state->unknown_92, 0, state->unknown_80 + state->mb_columns * state->mb_y * 16, 0,
                    state->mb_columns * 2, 1);
}
