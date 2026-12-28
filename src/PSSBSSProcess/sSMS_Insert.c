/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad004[0x16c - 0x004];
    void *db;
};

struct SMS_entry {
    char pad00[0x40];
    int index;
    char text[1];
};

struct OA_object {
    int id;
    int deviceId;
    int type;
    int parent;
    char pad10[0x24 - 0x10];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int ObjectAccessCore_Object_AddV2(void *db, struct OA_object *obj) __asm__("FUN_08075924");
int ObjectAccessCore_OICmplx_Add(void *db, int id, int type, void *values, int *objectId) __asm__("FUN_08077254");

int sSMS_Insert(struct SMS *m, struct SMS_entry *smsEntry, int tag, int deviceId, int *pObjectID, int *objectId)
    __asm__("FUN_08092f2c");

int sSMS_Insert(struct SMS *m, struct SMS_entry *smsEntry, int tag, int deviceId, int *pObjectID, int *objectId)
{
    int ret = 1;
    struct OA_object obj;
    void *values = 0;

    if (m == 0)
        ret = 5;
    else if (smsEntry == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sSMS_Insert(), invalid parameter \"smsEntry\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sSMS_Insert(), invalid parameter \"pObjectID\".");
    } else {
        StarRec_PAL_memset(&obj, 0, sizeof(obj));
        obj.deviceId = deviceId;
        obj.type = 3;
        obj.parent = 0;
        if (ObjectAccessCore_Object_AddV2(m->db, &obj) != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_Insert(), function call ObjectAccessCore_Object_AddV2() failed.");
        }
        if (ret == 1) {
            if (GCFStrArray_Init(&values) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_Insert(), function call GCFStrArray_Init(pValueList) failed.");
            } else if (GCFStrArray_AddByInteger(values, tag) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_Insert(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (GCFStrArray_AddByInteger(values, smsEntry->index) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_Insert(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (GCFStrArray_Add(values, smsEntry->text) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_Insert(), function call GCFStrArray_Add(pValueList) failed.");
            } else if (ObjectAccessCore_OICmplx_Add(m->db, obj.id, 6, values, objectId) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_Insert(), function call ObjectAccessCore_OICmplx_Add(1) failed.");
            } else
                *pObjectID = obj.id;
        }
        if (values != 0)
            GCFStrArray_DeInit(&values);
    }
    return ret;
}
