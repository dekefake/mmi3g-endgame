/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdmList_Count(struct GCFFV *l, int key, int *others)
{
    int n = 0;
    struct GCFFV *e;
    if (l == 0 || others == 0) {
        n = -1;
    } else {
        *others = 0;
        for (e = l->value.list; e != 0; e = e->next) {
            if (key == e->type) n++; else (*others)++;
        }
    }
    return n;
}
