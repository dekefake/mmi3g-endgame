/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct ObjectAccessObject {
    int id;
    int device;
    int type;
    int hashcode;
    char timestamp[20];
};

struct DeviceData {
    void *owner;
    char pad04[0x28 - 0x04];
    void *core;
};

struct DD_recData {
    char pad00[0x48];
    void *values;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int ObjectAccessCore_Object_GetV2(void *core, struct ObjectAccessObject *o) __asm__("FUN_08075d94");
int ObjectAccessCore_Object_SetHashcode(void *core, int object, int hashcode, const char *timestamp)
    __asm__("FUN_08075c50");

int sDD_AnalyzeKeyDateTime(struct DeviceData *m, struct DD_recData *pRecData, int *pObjectID)
    __asm__("FUN_0808f144");

int sDD_AnalyzeKeyDateTime(struct DeviceData *m, struct DD_recData *pRecData, int *pObjectID)
{
    int ret = 1;
    void *arr = 0;
    char *value = 0;
    unsigned int num = 0;
    struct ObjectAccessObject obj;

    if (m == 0)
        ret = 5;
    else if (pRecData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyDateTime(), invalid parameter \"pRecData\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyDateTime(), invalid parameter \"pObjectID\".");
    } else {
        StarRec_PAL_memset(&obj, 0, sizeof(obj));
        obj.id = *pObjectID;
        if (GCFStrArray_GetNumOfItems(pRecData->values, &num) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyDateTime(), function call GCFStrArray_GetNumOfItems() failed.");
        } else if (num != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyDateTime(), invalid number of values (URL).");
        } else if (GCFStrArray_Get(pRecData->values, 0, &value) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyDateTime(), function call GCFStrArray_Get(pPostOffice) failed.");
        } else if (ObjectAccessCore_Object_GetV2(m->core, &obj) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyDateTime(), function call ObjectAccessCore_Object_GetV2() failed.");
        } else {
            StarRec_PAL_memset(obj.timestamp, 0, sizeof(obj.timestamp));
            StarRec_PAL_strncpy(obj.timestamp, value, 4);
            StarRec_PAL_strcat(obj.timestamp, "-");
            StarRec_PAL_strncpy(obj.timestamp + 5, value + 4, 2);
            StarRec_PAL_strcat(obj.timestamp, "-");
            StarRec_PAL_strncpy(obj.timestamp + 8, value + 6, 2);
            StarRec_PAL_strcat(obj.timestamp, " ");
            StarRec_PAL_strncpy(obj.timestamp + 11, value + 9, 2);
            StarRec_PAL_strcat(obj.timestamp, ":");
            StarRec_PAL_strncpy(obj.timestamp + 14, value + 11, 2);
            StarRec_PAL_strcat(obj.timestamp, ":");
            StarRec_PAL_strncpy(obj.timestamp + 17, value + 13, 2);
            if (ObjectAccessCore_Object_SetHashcode(m->core, obj.id, 0, obj.timestamp) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeyDateTime(), function call ObjectAccessCore_Object_Set() failed.");
            }
        }
        if (arr != 0)
            GCFStrArray_DeInit(&arr);
    }
    return ret;
}
