/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

void internStarRec_PAL_free(void *p);

int GDM_AppendField(struct GCFStruct *resp, struct GdmDb *db, int entry, union GdmResSlot *val, const char *name)
{
    int ret = 0;
    char *str = 0;
    struct GCFFV *sub = 0;
    const char *s;

    if (resp == 0 || db == 0 || entry < 0 || val == 0 || name == 0) {
        ret = 2;
    } else {
    switch (GdmDict_GetType(db, entry)) {
    case 0:
        ret = 5;
        break;
    case 1:
        if (GCFStruct_AppendIntFV(resp, name, val->value) != 0)
            ret = 4;
        break;
    case 2:
        if (val->value == 0) {
            if (GCFStruct_AppendIdentFV(resp, name, "false") != 0)
                ret = 4;
        } else if (GCFStruct_AppendIdentFV(resp, name, "true") != 0) {
            ret = 4;
        }
        break;
    case 3:
        s = GdmDict_GetEnumName(db, entry, val->value);
        if (s == 0)
            ret = 5;
        else if (GCFStruct_AppendIdentFV(resp, name, s) != 0)
            ret = 4;
        break;
    case 5:
        if (GDM_ToUtf8(&str, val->ref->u.str) != 0)
            ret = 3;
        else if (GCFStruct_AppendStringFV(resp, name, str) != 0)
            ret = 4;
        if (str != 0) {
            internStarRec_PAL_free(str);
            str = 0;
        }
        break;
    case 6:
        if (GCFStruct_InitListFV(&sub, name) != 0) {
            ret = 4;
        } else {
            if (GDM_AppendRanges(sub, db, val->ref) != 0)
                ret = 4;
            if (GCFStruct_AppendFV(resp, sub) != 0) {
                ret = 4;
                GCFStruct_FreeFV(sub);
            }
            sub = 0;
        }
        break;
    case 8:
        if (GCFStruct_InitListFV(&sub, name) != 0) {
            ret = 4;
        } else {
            if (GDM_AppendValues(sub, db, entry, val->ref) != 0)
                ret = 4;
            if (GCFStruct_AppendFV(resp, sub) != 0) {
                ret = 4;
                GCFStruct_FreeFV(sub);
            }
            sub = 0;
        }
        break;
    default:
        ret = 6;
        break;
    }
    }
    return ret;
}
