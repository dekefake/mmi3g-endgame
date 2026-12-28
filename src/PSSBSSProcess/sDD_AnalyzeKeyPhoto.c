/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD_Photo {
    char *data;
    int len;
    int base64;
    int type;
};

struct DeviceData {
    void *owner;
    char pad004[0x28 - 0x004];
    void *core;
    char pad02c[0x428 - 0x02c];
    struct DD_Photo *photo;
};

struct DD_recData {
    char pad00[0x20];
    int last;
    char pad24[0x44 - 0x24];
    void *types;
    void *values;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *internStarRec_PAL_malloc(unsigned int n) __asm__("internStarRec_PAL_malloc");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void *internStarRec_PAL_realloc(void *p, unsigned int n) __asm__("internStarRec_PAL_realloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_Base64Decode(const char *src, int len, unsigned char *dst, unsigned int *dstLen)
    __asm__("StarRec_Base64Decode");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int PhotoType_fromStr(const char *s, int *out) __asm__("FUN_0808a0ec");
int ObjectAccessCore_Blob_Add(void *core, int objectId, int type, void *data, unsigned int len, int *itemId)
    __asm__("FUN_080c0ddc");

int sDD_AnalyzeKeyPhoto(struct DeviceData *m, struct DD_recData *pRecData, int *pObjectID) __asm__("FUN_0808ee20");

int sDD_AnalyzeKeyPhoto(struct DeviceData *m, struct DD_recData *pRecData, int *const pObjectID)
{
    int ret = 1;
    unsigned int num = 0;
    unsigned int i = 0;
    char *value = 0;
    char *param = 0;
    unsigned int len = 0;

    if (m == 0)
        ret = 5;
    else if (pRecData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyPhoto(), invalid parameter \"pRecData\".");
    } else if (pObjectID == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyPhoto(), invalid parameter \"pObjectID\".");
    } else {
        if (GCFStrArray_GetNumOfItems(pRecData->values, &num) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyPhoto(), function call GCFStrArray_GetNumOfItems() failed.");
        } else if (num != 1) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyPhoto(), invalid number of values (NAME).");
        } else if (GCFStrArray_Get(pRecData->values, 0, &value) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner, "sDD_AnalyzeKeyPhoto(), function call GCFStrArray_Get() failed.");
        } else if (GCFStrArray_GetNumOfItems(pRecData->types, &num) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(m->owner,
                "sDD_AnalyzeKeyPhoto(), function call GCFStrArray_GetNumOfItems(pParamList) failed.");
        } else if (m->photo == 0) {
            m->photo = internStarRec_PAL_malloc(16);
            if (m->photo == 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeyPhoto(), function call StarRec_PAL_malloc(pParamList) failed.");
            } else {
                StarRec_PAL_memset(m->photo, 0, 16);
                m->photo->type = i;
                m->photo->base64 = i;
                for (; i < num; i++) {
                    if (GCFStrArray_Get(pRecData->types, i, &param) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDD_AnalyzeKeyPhoto(), function call GCFStrArray_Get() failed.");
                    } else if (StarRec_PAL_strcmp("BASE64", param) == 0)
                        m->photo->base64 = 1;
                    else
                        PhotoType_fromStr(param, &m->photo->type);
                }
                if (ret == 1) {
                    len = StarRec_PAL_strlen(value);
                    if ((m->photo->data = internStarRec_PAL_calloc(len, 1)) == 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(m->owner,
                            "sDD_AnalyzeKeyPhoto(), function call StarRec_PAL_calloc() failed.");
                    } else {
                        StarRec_PAL_memcpy(m->photo->data, value, len);
                        m->photo->len = len;
                    }
                }
            }
        } else {
            len = StarRec_PAL_strlen(value);
            if ((m->photo->data = internStarRec_PAL_realloc(m->photo->data, len + m->photo->len)) == 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeyPhoto(), function call StarRec_PAL_realloc() failed.");
            } else {
                StarRec_PAL_memcpy(m->photo->data + m->photo->len, value, len);
                m->photo->len += len;
            }
        }
        if (pRecData->last != 0) {
            unsigned char *data = 0;
            int itemId = 0;
            unsigned int dataLen = 0;

            if (m->photo->base64 != 0) {
                if (m->photo->data[m->photo->len - 1] == '=')
                    m->photo->len--;
                if (m->photo->data[m->photo->len - 1] == '=')
                    m->photo->len--;
                if (StarRec_Base64Decode(m->photo->data, m->photo->len, 0, &len) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sDD_AnalyzeKeyPhoto(), function call StarRec_Base64Decode() failed.");
                } else if ((data = internStarRec_PAL_malloc(len)) == 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sDD_AnalyzeKeyPhoto(), function call StarRec_PAL_calloc() failed.");
                } else if (StarRec_Base64Decode(m->photo->data, m->photo->len, data, &len) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sDD_AnalyzeKeyPhoto(), function call StarRec_Base64Decode() failed.");
                } else
                    dataLen = len;
            }
            if (ret == 1
                && ObjectAccessCore_Blob_Add(m->core, *pObjectID, m->photo->type,
                                             data != 0 ? data : (unsigned char *)m->photo->data,
                                             data != 0 ? dataLen : m->photo->len, &itemId) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDD_AnalyzeKeyPhoto(), function call StarRec_Base64Decode() failed.");
            }
            if (data != 0)
                internStarRec_PAL_free(data);
            if (m->photo != 0) {
                if (m->photo->data != 0)
                    internStarRec_PAL_free(m->photo->data);
                internStarRec_PAL_free(m->photo);
            }
            m->photo = 0;
        }
    }
    return ret;
}
