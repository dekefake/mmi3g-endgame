/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

int GDM_FinishCall(struct Gdm *g, int id)
{
    int ret = 0;
    int r;

    if (g == 0) {
        ret = 7;
    } else {
        r = GdmRes_FinishExtern(g->res, id);
        if (r != 0) {
            GDM_SetLastError(g, r, 2);
            ret = 14;
        }
    }
    return ret;
}
