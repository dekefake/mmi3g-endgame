/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

static inline int GDM_SetAbortHeader(struct GCFStruct *gcf, struct GdmDb *db, const char *from, struct GdmTarget *target)
{
    int ret = 0;

    if (gcf == 0 || db == 0) {
        ret = 2;
    } else {
        int id = target->id;
        const char *name = GdmDb_GetCommandName(db, target->cmd);
        if (name == 0) {
            ret = 5;
        } else if (GCFStruct_AddGCFAddr(&gcf->to, name) != 0) {
            ret = 4;
        } else if (GCFStruct_AddGCFAddr(&gcf->from, from) != 0) {
            ret = 4;
        } else {
            gcf->id = id;
            gcf->type = GCF_ABRT;
        }
    }
    return ret;
}

int GDM_BuildAbort(char **out, struct GdmDb *db, const char *from, struct GdmTarget *target)
{
    int ret = 0;
    struct GCFStruct *gcf = 0;
    char *text = 0;

    if (out == 0 || *out != 0 || db == 0 || from == 0 || target == 0) {
        ret = 2;
    } else if (GCFStruct_Init(&gcf) != 0) {
        ret = 4;
    } else {
        if (GDM_SetAbortHeader(gcf, db, from, target) != 0) {
            ret = 4;
        } else if (GCFCreator_Create(gcf, &text) != 0) {
            ret = 4;
        } else {
            *out = text;
        }
        if (GCFStruct_FreeGCFStruct(gcf) != 0) {
            ret = 4;
        }
    }
    return ret;
}
