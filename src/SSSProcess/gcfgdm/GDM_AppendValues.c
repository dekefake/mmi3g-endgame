/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

void internStarRec_PAL_free(void *p);

int GDM_AppendValues(struct GCFFV *list, struct GdmDb *db, int idx, struct GdmResValue *vals)
{
    int ret = 0;
    char *str = 0;
    struct GCFFV *sub = 0;
    int i;
    int entry;
    const char *name;

    if (list == 0 || db == 0) {
        ret = 2;
    } else if (vals != 0) {
        for (i = 0; i < vals->len && ret == 0;) {
            entry = GdmDict_GetEntry(db, idx);
            if (entry == -1) {
                ret = 5;
                continue;
            }
            switch (GdmDict_GetType(db, entry)) {
            case 0:
            case 4:
            case 7:
                ret = 5;
                break;
            case 1:
                if (GCFStruct_AppendIntListFV(list, vals->u.ints[i]) != 0)
                    ret = 4;
                break;
            case 2:
                if (vals->u.ints[i] == 0) {
                    if (GCFStruct_AppendIdentListFV(list, "false") != 0)
                        ret = 4;
                } else if (GCFStruct_AppendIdentListFV(list, "true") != 0) {
                    ret = 4;
                }
                break;
            case 3:
                name = GdmDict_GetEnumName(db, entry, vals->u.ints[i]);
                if (name == 0)
                    ret = 5;
                else if (GCFStruct_AppendIdentListFV(list, name) != 0)
                    ret = 4;
                break;
            case 5:
                if (GDM_ToUtf8(&str, vals->u.values[i]->u.str) != 0)
                    ret = 3;
                else if (GCFStruct_AppendStringListFV(list, str) != 0)
                    ret = 4;
                if (str != 0) {
                    internStarRec_PAL_free(str);
                    str = 0;
                }
                break;
            case 6:
                if (GCFStruct_InitListFV(&sub, 0) != 0) {
                    ret = 4;
                } else {
                    if (GDM_AppendRanges(sub, db, vals->u.values[i]) != 0)
                        ret = 4;
                    if (GCFStruct_AppendListFV(list, sub) != 0) {
                        ret = 4;
                        GCFStruct_FreeFV(sub);
                    }
                    sub = 0;
                }
                break;
            case 8:
                if (GCFStruct_InitListFV(&sub, 0) != 0) {
                    ret = 4;
                } else {
                    if (GDM_AppendValues(sub, db, entry, vals->u.values[i]) != 0)
                        ret = 4;
                    if (GCFStruct_AppendListFV(list, sub) != 0) {
                        ret = 4;
                        GCFStruct_FreeFV(sub);
                    }
                    sub = 0;
                }
                break;
            default:
                ret = 5;
                break;
            }
            i++;
        }
    }
    return ret;
}
