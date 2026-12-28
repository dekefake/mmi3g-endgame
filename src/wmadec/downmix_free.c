/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include <string.h>

#include "downmix.h"
#include "memory.h"

void ltrtDownmixZero(struct ltrt_downmix *downmix)
{
    memset(downmix, 0, sizeof(*downmix));
    bufFiltZero(&downmix->surround);
    bufScaleDelayZero(&downmix->left);
    bufScaleDelayZero(&downmix->right);
    bufScaleDelayZero(&downmix->center);
    bufScaleDelayZero(&downmix->lfe);
}

void ltrtDownmixFree(struct ltrt_downmix *downmix)
{
    bufFiltFree(&downmix->surround);
    bufScaleDelayFree(&downmix->left);
    bufScaleDelayFree(&downmix->right);
    bufScaleDelayFree(&downmix->center);
    bufScaleDelayFree(&downmix->lfe);
    ltrtDownmixZero(downmix);
}
