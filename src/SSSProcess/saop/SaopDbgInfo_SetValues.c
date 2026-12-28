/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saop.h"

struct GCFFv {
    struct GCFFv *next;
    char *name;
    int f8[2];
    int type;
    void *value;
};

int GCFStruct_GetFVIdentifier(void *fv, const char *name, const char **value);
int GCFStruct_GetNextFV4Name(void *fv, const char *name, struct GCFFv **out);

static inline int SaopDbgInfo_ParseMode(void *values, int *module)
{
    int ret = 0;
    const char *value = 0;

    if (values == 0)
        ret = 1;
    else if (GCFStruct_GetFVIdentifier(values, "debug_mode", &value) != 0)
        ret = 7;
    else if (StarRec_PAL_strcmp(value, "SAOP_NO_DEBUG") == 0)
        *module = 0;
    else if (StarRec_PAL_strcmp(value, "SAOP_AMX_DEBUG") == 0)
        *module = 1;
    else if (StarRec_PAL_strcmp(value, "SAOP_CC_DEBUG") == 0)
        *module = 2;
    else if (StarRec_PAL_strcmp(value, "SAOP_CC_SRC_IN_DEBUG") == 0)
        *module = 3;
    else if (StarRec_PAL_strcmp(value, "SAOP_CC_SRC_OUT_DEBUG") == 0)
        *module = 4;
    else if (StarRec_PAL_strcmp(value, "SAOP_DEVICE_DEBUG") == 0)
        *module = 5;
    else {
        *module = 0;
        ret = 7;
    }
    return ret;
}

static inline int SaopDbgInfo_ParseData(void *values, int *on)
{
    int ret = 0;
    const char *value = 0;

    if (values == 0)
        ret = 1;
    else if (GCFStruct_GetFVIdentifier(values, "debug_data", &value) != 0)
        ret = 7;
    else {
        int r = StarRec_PAL_strcmp("true", value);

        *on = 1;
        if (r != 0) {
            r = StarRec_PAL_strcmp("false", value);
            *on = 0;
            if (r != 0)
                ret = 7;
        }
    }
    return ret;
}

static inline int SaopDbgInfo_CountOptions(struct GCFFv *list, int *ints, int *others)
{
    int ret = 0;
    struct GCFFv *fv;

    if (list == 0)
        ret = 1;
    else {
        *ints = ret == 1;
        *others = ret == 1;
        for (fv = list->value; fv != 0; fv = fv->next) {
            if (fv->type == 3)
                *ints += 1;
            else
                *others += 1;
        }
    }
    return ret;
}

int SaopDbgInfo_SetValues(struct SaopDbgInfo *dbg, void *values)
{
    int ret = 0;
    int module = 0;
    int data = 0;
    struct GCFFv *list = 0;
    int ints = 0;
    int others = 0;
    struct GCFFv *fv;
    unsigned int i;
    int k;
    int channel;

    if (dbg != 0) {
        if (SaopDbgInfo_ParseMode(values, &module) != 0)
            ret = 7;
        else if (module == 0) {
            for (i = 0; i < dbg->modules; i++)
                dbg->f16[i] = 0;
        } else if (SaopDbgInfo_ParseData(values, &data) != 0)
            ret = 7;
        else if (GCFStruct_GetNextFV4Name(values, "debug_options", &list) != 0)
            ret = 7;
        else if (list->type != 5)
            ret = 7;
        else if (SaopDbgInfo_CountOptions(list, &ints, &others) != 0)
            ret = 7;
        else {
            dbg->f16[module] = 1;
            dbg->dataOn[module] = data;
            for (i = 0; i < dbg->channels; i++)
                dbg->channelOn[module][i] = 0;
            fv = list->value;
            for (k = 0; k < ints; k++) {
                while (fv != 0 && fv->type != 3)
                    fv = fv->next;
                if (fv != 0) {
                    channel = (int)fv->value;
                    if (channel < 1)
                        ret = 7;
                    else if (dbg->channels < channel)
                        ret = 7;
                    else
                        dbg->channelOn[module][channel - 1] = 1;
                    fv = fv->next;
                }
            }
            if (others > 0)
                ret = 7;
        }
    }
    return ret;
}
