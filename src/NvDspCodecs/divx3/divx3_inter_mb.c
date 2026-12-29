#include "divx3/divx3.h"

void divx3_decode_inter_mb(int unused, Divx3MotionVector *vector, Divx3State *state)
{
    divx3_decode_motion_vector(vector, state, 0);
    if (vector->x > state->mv_max || vector->x < state->mv_min || vector->y > state->mv_max || vector->y < state->mv_min)
        divx_longjmp(state->error_context, DIVX3_ERROR_MOTION_VECTOR);
    fn_809a6ac0(vector, state, 0);
    fn_809a7420(vector, state->unknown_124, state->current, 0, 0, state, 0);
    fn_809a7be0(vector, state);
}
