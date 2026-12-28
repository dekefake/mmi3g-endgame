/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad04[0x16c - 0x04];
    void *oacore;
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int sSMS_GetDeviceID(struct SMS *sms, unsigned int storage, int create, int *id) __asm__("FUN_08091120");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int ObjectAccessCore_OICmplx_GetObjects(void *core, int device, int type, const char *filter, int **objs,
                                        int **items, int *count) __asm__("FUN_0807821c");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int ObjectAccessCore_OICmplx_Get(void *db, int object, int type, void *a) __asm__("FUN_080778b8");
int GCFStrArray_GetAsInteger(void *a, int idx, int *v) __asm__("GCFStrArray_GetAsInteger");
int ObjectAccessCore_OICmplx_SetField(void *db, int object, int field, const char *name, const char *value)
    __asm__("FUN_08077aa0");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");

int sSMS_SwitchTEStatus(struct SMS *m, int index, int *result) __asm__("FUN_08093e7c");

int sSMS_SwitchTEStatus(struct SMS *m, int index, int *result)
{
    int ret = 1;
    int deviceId;
    int *objs = 0;
    int *items = 0;
    int count = 0;
    void *arr;
    int value;
    int i;

    deviceId = 0;
    char idx[20] = "";
    char val[20] = "";
    arr = 0;
    value = 0;
    i = 0;
    *result = 0;
    if (sSMS_GetDeviceID(m, 3, 1, &deviceId) != 1) {
        CDispatcher_SendError2Router(m->owner, "sSMS_SwitchTEStatus(), sSMS_GetDeviceID failed");
        ret = 5;
    } else if (StarRec_PAL_sprintf(idx, "IDX=%d", index) == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sSMS_SwitchTEStatus(), function call StarRec_PAL_sprintf() failed.");
    } else if (ObjectAccessCore_OICmplx_GetObjects(m->oacore, deviceId, 6, idx, &objs, &items, &count) != 1) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sSMS_SwitchTEStatus(), function call ObjectAccessCore_OICmplx_GetDevFilteredIDs() failed.");
    } else if (count == 0) {
        ret = 4;
        CDispatcher_SendError2Router(m->owner, "sSMS_SwitchTEStatus(), object not found");
    } else {
        for (; i < count; i++) {
            if (GCFStrArray_Init(&arr) != 0)
                ret = 5;
            else if (ObjectAccessCore_OICmplx_Get(m->oacore, items[i], 6, arr) != 1
                     || GCFStrArray_GetAsInteger(arr, 3, &value) != 0)
                ret = 5;
            else if (value == 0) {
                if (StarRec_PAL_sprintf(val, "%d", 1) == 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sSMS_SwitchTEStatus(), function call StarRec_PAL_sprintf() failed.");
                } else if (ObjectAccessCore_OICmplx_SetField(m->oacore, index, 6, "STATUS_ENUM", val) == 1)
                    *result = 1;
            }
        }
    }
    if (objs != 0)
        internStarRec_PAL_free(objs);
    if (items != 0)
        internStarRec_PAL_free(items);
    if (arr != 0)
        GCFStrArray_DeInit(&arr);
    return ret;
}
