/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

int GDM_AppendRanges(struct GCFFV *list, struct GdmDb *db, struct GdmResValue *rg)
{
    int ret = 0;
    struct GCFFV *lst = 0;
    struct GCFFV *fv = 0;
    int i;

    if (list == 0 || db == 0) {
        ret = 2;
    } else if (rg != 0) {
    for (i = 0; i < rg->len && ret == 0; i++) {
        if (GCFStruct_InitListFV(&lst, 0) != 0) {
            ret = 4;
        } else {
            if (GCFStruct_InitFV(&fv, "start") != 0) {
                ret = 4;
            } else {
                if (GCFStruct_setFVValueInteger(fv, rg->u.fields[i].begin) != 0)
                    ret = 4;
                if (GCFStruct_AppendListFV(lst, fv) != 0) {
                    ret = 4;
                    GCFStruct_FreeFV(fv);
                }
                fv = 0;
            }
            if (GCFStruct_InitFV(&fv, "end") != 0) {
                ret = 4;
            } else {
                if (GCFStruct_setFVValueInteger(fv, rg->u.fields[i].end) != 0)
                    ret = 4;
                if (GCFStruct_AppendListFV(lst, fv) != 0) {
                    ret = 4;
                    GCFStruct_FreeFV(fv);
                }
                fv = 0;
            }
            if (GCFStruct_InitFV(&fv, "conf") != 0) {
                ret = 4;
            } else {
                if (GCFStruct_setFVValueInteger(fv, rg->u.fields[i].confidence) != 0)
                    ret = 4;
                if (GCFStruct_AppendListFV(lst, fv) != 0) {
                    ret = 4;
                    GCFStruct_FreeFV(fv);
                }
                fv = 0;
            }
            if (GCFStruct_InitListFV(&fv, "fv") != 0) {
                ret = 4;
            } else {
                if (GDM_AppendFvList(fv, db, rg->u.fields[i].tree) != 0)
                    ret = 4;
                if (GCFStruct_AppendListFV(lst, fv) != 0) {
                    ret = 4;
                    GCFStruct_FreeFV(fv);
                }
                fv = 0;
            }
            if (ret != 0) {
                GCFStruct_FreeFV(lst);
            } else if (GCFStruct_AppendListFV(list, lst) != 0) {
                GCFStruct_FreeFV(lst);
                ret = 4;
            }
            lst = 0;
        }
    }
    }
    return ret;
}
