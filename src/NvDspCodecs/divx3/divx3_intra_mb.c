#include "divx3/divx3.h"

int divx3_decode_intra_mb(int unused, Divx3State *state)
{
    state->ac_prediction = divx3_get_bit(state->input->bits);
    return fn_809a6c40(0, state);
}
