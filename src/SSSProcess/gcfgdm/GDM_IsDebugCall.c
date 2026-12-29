/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

int GDM_IsDebugCall(struct Gdm *g, const char *name, int *out)
{
    int ret = 0;
    int n;
    int m;

    if (g == 0 || name == 0 || out == 0) {
        ret = 7;
    } else {
        *out = 0;
        n = GdmDb_FindCall(g->db, name);
        if (n < 0) {
            ret = 11;
        } else {
            m = GdmDb_GetDebugCall(g->db);
            if (m < 0)
                ret = 11;
            else if (m == n)
                *out = 1;
        }
    }
    return ret;
}
