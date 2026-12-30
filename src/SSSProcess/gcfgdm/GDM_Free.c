/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

void internStarRec_PAL_free(void *p);

int GDM_Free(struct Gdm **pg)
{
    int ret = 0;
    struct Gdm *g;

    if (pg == 0) {
        ret = 7;
    } else {
        g = *pg;
        *pg = 0;
        if (g != 0) {
            if (g->res != 0 && GdmRes_Destroy(g->res) != 0)
                ret = 28;
            if (g->db != 0 && GdmDb_Free(&g->db) != 0)
                ret = 28;
            if (g->parser != 0 && GCFParse_DeInit(&g->parser) != 0)
                ret = 28;
            if (g->err != 0 && dynstring_deInit(&g->err) != 0)
                ret = 28;
            internStarRec_PAL_free(g);
        }
    }
    return ret;
}
