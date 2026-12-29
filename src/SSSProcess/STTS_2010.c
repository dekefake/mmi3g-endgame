/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts/stts.h"

int SVOX_GetSynthModifInt(void *engine, void *channel, int id, int *value);

int Svox_GetSpeed(struct Svox *svox, int *value) __asm__("FUN_080e2c64");

int Svox_GetSpeed(struct Svox *svox, int *value)
{
    int ret = 0;

    if (svox == 0 || value == 0 || SVOX_GetSynthModifInt(svox->engine, svox->channel, 0, value) != 0)
        ret = 1;
    return ret;
}

int Svox_GetVolume(struct Svox *svox, int *value) __asm__("FUN_080e2ca0");

int Svox_GetVolume(struct Svox *svox, int *value)
{
    int ret = 0;

    if (svox == 0 || value == 0 || SVOX_GetSynthModifInt(svox->engine, svox->channel, 2, value) != 0)
        ret = 1;
    return ret;
}

int Svox_GetPitch(struct Svox *svox, int *value) __asm__("FUN_080e2cdc");

int Svox_GetPitch(struct Svox *svox, int *value)
{
    int ret = 0;

    if (svox == 0 || value == 0 || SVOX_GetSynthModifInt(svox->engine, svox->channel, 1, value) != 0)
        ret = 1;
    return ret;
}
