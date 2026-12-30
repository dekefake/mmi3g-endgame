/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

const char *GDM_GetErrorText(struct Gdm *g)
{
    const char *s = 0;

    if (g != 0)
        s = g->err->text;
    return s;
}
