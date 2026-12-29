/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

void GDM_SetLastError(struct Gdm *g, int code, int src)
{
    if (g != 0) {
        g->errorCode = code;
        g->errorSrc = src;
    }
}
