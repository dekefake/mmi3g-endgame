/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int ExportConfig_Expand(struct Chan *chan, const char *section, const char *key, char **out)
{
    int ret = 0;
    struct GCFStruct *msg = 0;
    char *text = 0;
    struct GCFFV *fv = 0;
    char *copy;

    if (chan == 0) {
        ret = 1;
    } else if (section == 0 || key == 0) {
        ret = 2;
    } else if (out == 0 || *out != 0) {
        ret = 2;
    } else if (GCFStruct_Init(&msg) != 0) {
        ret = 5;
    } else {
        msg->type = GCF_CTRL;
        msg->ctrl = 5;
        msg->name = internStarRec_PAL_calloc(StarRec_PAL_strlen(section) + 1, 1);
        if (msg->name == 0) {
            ret = 3;
        } else {
            StarRec_PAL_strcpy(msg->name, section);
            if (GCFStruct_InitFV(&fv, "ADDR") != 0 || GCFStruct_setFVValueIdentifier(fv, key) != 0 ||
                GCFStruct_AppendFV(msg, fv) != 0 || GCFCreator_Create(msg, &text) != 0) {
                ret = 5;
            } else {
                copy = internStarRec_PAL_calloc(StarRec_PAL_strlen(text) + 1, 1);
                if (copy == 0) {
                    ret = 3;
                } else {
                    StarRec_PAL_strcpy(copy, text);
                    *out = copy;
                }
                if (GCFCreator_FreeGCFMsg(text) != 0)
                    ret = 5;
            }
        }
        if (GCFStruct_FreeGCFStruct(msg) != 0)
            ret = 5;
    }
    return ret;
}
