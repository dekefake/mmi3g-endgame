/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

int GDM_AppendVersionList(struct GCFStruct *resp, const char *name, struct GdmVersionEntry **list, unsigned int n)
{
    int ret = 0;
    struct DynString *ds = 0;
    struct GCFFV *lst = 0;
    struct GCFFV *ent = 0;
    unsigned int i;

    if (resp == 0 || name == 0) {
        ret = 2;
    } else if (dynstring_init(&ds) != 0 || GCFStruct_InitListFV(&lst, name) != 0) {
        ret = 4;
    } else {
        i = 0;
        do {
            if (GCFStruct_InitListFV(&ent, 0) != 0) {
                ret = 4;
            } else {
                if (list != 0 && list[i] != 0) {
                    if (list[i]->name == 0 || GCFStruct_AppendStringListFV(ent, list[i]->name) != 0
                        || (list[i]->version != 0 ? GCFStruct_AppendStringListFV(ent, list[i]->version) != 0
                            : (dynstring_reset(ds) != 0
                               || dynstring_append(ds, "%d.%d.%d", list[i]->v[0], list[i]->v[1], list[i]->v[2]) != 0
                               || GCFStruct_AppendStringListFV(ent, ds->text) != 0))) {
                        ret = 4;
                        GCFStruct_FreeFV(ent);
                    }
                }
                if (GCFStruct_AppendListFV(lst, ent) != 0) {
                    GCFStruct_FreeFV(ent);
                    ret = 4;
                }
            }
            ent = 0;
            i++;
        } while (ret == 0 && i < n);
        if (GCFStruct_AppendFV(resp, lst) != 0) {
            GCFStruct_FreeFV(lst);
            ret = 4;
        }
    }
    if (dynstring_deInit(&ds) != 0)
        ret = 4;
    return ret;
}
