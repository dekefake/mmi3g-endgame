/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

struct GcfValue {
    struct GcfValue *next;
    int f4[3];
    int type;
    void *value;
};

void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
int SSDsr_GetStringListFromGCFStruct(struct SSDsr *dsr, struct DsrResponse *msg, const char *name, char ***list)
    __asm__("FUN_080e6844");

int SSDsr_GetStringListFromGCFStruct(struct SSDsr *dsr, struct DsrResponse *msg, const char *name, char ***list)
{
    struct GcfValue *fv = 0;
    int count = 0;
    int ret = 0;
    struct GcfValue *node;
    char **p;

    if (dsr == 0) {
        ret = 3;
    } else if (dsr->router == 0) {
        ret = 3;
    } else if (msg == 0) {
        CDispatcher_SendError2Router(dsr->router, "SSDsr_GetStringListFromGCFStruct(): Invalid parameter pGCFStruct");
        ret = 3;
    } else if (name == 0) {
        CDispatcher_SendError2Router(dsr->router,
            "SSDsr_GetStringListFromGCFStruct(): Invalid parameter pStringListName");
        ret = 3;
    } else if (list == 0) {
        CDispatcher_SendError2Router(dsr->router,
            "SSDsr_GetStringListFromGCFStruct(): Invalid parameter pppStringArray");
        ret = 3;
    } else if (*list != 0) {
        CDispatcher_SendError2Router(dsr->router,
            "SSDsr_GetStringListFromGCFStruct(): Invalid parameter *pppStringArray");
        ret = 3;
    } else if (GCFStruct_GetNextFV4Name(msg->values, name, (void **)&fv) != 0) {
        CDispatcher_SendError2Router(dsr->router,
            "SSDsr_GetStringListFromGCFStruct(): Can not find string list in GCF message");
        ret = 3;
    } else if (fv == 0 || fv->type != 5) {
        CDispatcher_SendError2Router(dsr->router,
            "SSDsr_GetStringListFromGCFStruct(): Invalid string list feature value structure");
        ret = 3;
    } else {
        node = fv->value;
        while (node != 0) {
            if (node->type == 2) {
                node = node->next;
                count++;
            } else {
                ret = 3;
                CDispatcher_SendError2Router(dsr->router,
                    "SSDsr_GetStringListFromGCFStruct(): Invalid element in list");
                node = 0;
            }
        }
        if ((fv->value != 0 && count == 0) || ret == 3) {
            CDispatcher_SendError2Router(dsr->router, "SSDsr_GetStringListFromGCFStruct(): List is not a string list");
            ret = 3;
        } else if (count != 0) {
            *list = internStarRec_PAL_calloc(count + 1, 4);
            if (*list == 0) {
                CDispatcher_SendError2Router(dsr->router,
                    "SSDsr_GetStringListFromGCFStruct(): Can not allocate memory");
                ret = 3;
            } else {
                p = *list;
                node = fv->value;
                while (node != 0) {
                    if (node->type == 2) {
                        *p = node->value;
                        node = node->next;
                    } else {
                        ret = 3;
                        CDispatcher_SendError2Router(dsr->router,
                            "SSDsr_GetStringListFromGCFStruct(): Invalid element in list");
                        node = 0;
                    }
                    p++;
                }
                *p = 0;
                if (ret == 3)
                    SSDsr_FreeList((void ***)list);
            }
        }
    }
    return ret;
}
