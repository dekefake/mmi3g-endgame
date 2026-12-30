/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);

int GDM_Create(struct Gdm **out, struct GdmParams *cfg, int mode)
{
    int ret = 0;
    struct Gdm *g = 0;
    struct Gdm *res;
    int r;

    if (out == 0 || *out != 0 || cfg == 0) {
        ret = 7;
    } else {
        g = internStarRec_PAL_calloc(1, sizeof(*g));
        if (g == 0) {
            ret = 1;
        } else {
            g->res = 0;
            g->db = 0;
            g->parser = 0;
            g->errorCode = -1;
            g->errorSrc = 2;
            g->pendingError = 0;
            r = GCFParse_Init(&g->parser);
            if (r != 0) {
                GDM_SetLastError(g, r, 4);
                ret = 3;
            } else {
                r = GdmDb_OpenBuffers(&g->db, cfg->gddData, cfg->gdbData, cfg->gddSize, cfg->gdbSize);
                if (r != 0) {
                    if (r == 5 || r == 6)
                        ret = 8;
                    else if (r == 4)
                        ret = 9;
                    else
                        ret = 2;
                } else if (GdmDb_GetDebugCall(g->db) < 0 && mode == 1) {
                    ret = 10;
                } else if (GdmDb_LoadTimeouts(g->db, cfg->name[1], cfg->timeout) != 0) {
                    ret = 6;
                } else if ((mode == 1 ? GdmRes_CreateDynamic(&g->res, cfg->gddData) : GdmRes_CreateStatic(&g->res, cfg->gddData)) != 0) {
                    g->res = 0;
                    ret = 4;
                } else if (dynstring_init(&g->err) != 0) {
                    ret = 5;
                } else if (dynstring_append(g->err, "<error>") != 0) {
                    ret = 23;
                }
            }
            res = g;
            if (ret != 0) {
                GDM_Free(&g);
                res = 0;
            }
            *out = res;
        }
    }
    return ret;
}
