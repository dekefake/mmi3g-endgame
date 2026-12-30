/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

int GDM_GetIntField(struct Gdm *g, const char *name, int *out, struct GCFFV *list)
{
    struct GCFFV *node = 0;
    int ret = 0;
    int r;

    if (g == 0) {
        ret = 7;
    } else if (name == 0 || out == 0 || list == 0) {
        GDM_SetLastError(g, 7, 0);
        ret = 7;
    } else {
        r = GCFStruct_GetNextFV4Name(list->value.list, name, &node);
        if (r != 0) {
            if (r == 4)
                GDM_SetLastError(g, 19, 4);
            else
                GDM_SetLastError(g, r, 4);
            ret = 18;
        } else if (node->type == 3) {
            *out = node->value.number;
        } else {
            GDM_SetLastError(g, 21, 0);
            ret = 18;
        }
        if (ret != 0) {
            GDM_AppendError(g, "->");
            GDM_AppendError(g, name);
        }
    }
    return ret;
}
