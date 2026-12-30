/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "pdb.h"

void *internStarRec_PAL_calloc(int count, int size);

int StarRec_Pdb_Init(struct Pdb **pdb, const struct PdbInit *init)
{
    struct Pdb *p;
    int ret;
    int i;

    if (pdb == 0 || init == 0)
        ret = 1;
    else {
        p = internStarRec_PAL_calloc(1, sizeof(*p));
        if (p == 0)
            ret = 1;
        else {
            p->init.sse = init->sse;
            p->init.result = init->result;
            p->init.dsr = init->dsr;
            for (i = 0; i < 16; i++)
                p->sizes[i] = 0;
            p->count = 0;
            p->size = 8;
            *pdb = p;
            ret = 0;
        }
    }
    return ret;
}
