/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

int GDM_GetLastError(struct Gdm *g, int *src, enum GdmError *code)
{
    int ret = 0;

    if (g == 0 || src == 0 || code == 0) {
        ret = 7;
    } else {
        *src = g->errorSrc;
        *code = g->errorCode;
    }
    return ret;
}
