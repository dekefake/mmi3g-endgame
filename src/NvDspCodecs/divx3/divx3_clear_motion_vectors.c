#include "divx3/divx3.h"

void divx3_clear_motion_vectors(short *vector, Divx3State *state)
{
    int columns = state->mb_columns;

    vector[0] = 0;
    vector[1] = 0;
    vector += 2;
    vector[0] = 0;
    vector[1] = 0;
    vector += columns * 4;
    vector[0] = 0;
    vector[1] = 0;
    vector -= 2;
    vector[0] = 0;
    vector[1] = 0;
}
