/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

void auUpdateMaxEsc(struct player *player, int step)
{
    if (player->version == 3) {
        player->escape_bits = 31;
        player->max_escape = 0x7fffffff;
    } else {
        if (step <= 4)
            player->escape_bits = 13;
        else if (step <= 14)
            player->escape_bits = 13;
        else if (step <= 31)
            player->escape_bits = 12;
        else if (step <= 39)
            player->escape_bits = 11;
        else if (step <= 44)
            player->escape_bits = 10;
        else if (step <= 54)
            player->escape_bits = 9;
        else
            player->escape_bits = 9;
        player->max_escape = (1 << player->escape_bits) - 1;
    }
}

void auLowPass(struct player *player, float *coefficients, int count, int kept)
{
    coefficients += kept * 2;
    for (count -= kept; count > 0; count--) {
        *coefficients++ = 0;
        *coefficients++ = 0;
    }
}

float qstCalcQuantStep(int step)
{
    float scale;

    if (step < 18) {
        if (step < 0) {
            scale = 0.382943869f;
            scale /= 1 << ((-step >> 3) + 1);
        } else {
            scale = 0.869439781f;
            scale *= 1 << ((step >> 3) + 1);
        }
    } else if (step < 146) {
        scale = rgDBPower10[step - 18] * rgfltDBPowerExponentScale[step >> 3];
    } else {
        scale = pow(10.0, step / 20.0f);
    }
    return scale;
}
