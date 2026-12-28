/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad004[0x38 - 0x004];
    char *eventDestination;
    char pad03c[0x60 - 0x03c];
    int type;
    char pad064[0xa0 - 0x064];
    void *eventMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
int DataAccess_SendGCFResp(struct DataAccess *c, void *gcf, const char *ident, const char *value) __asm__("FUN_08065c18");

int sDataAccess_SetEventDestinationCallback(struct DataAccess *m, int *call) __asm__("FUN_080675fc");

int sDataAccess_SetEventDestinationCallback(struct DataAccess *m, int *call)
{
    int ret = 0;
    struct DataAccess *da;
    const char *result = "DA_RESULT_OK";
    const char *dest = 0;
    void *resp = 0;

    if (m == 0)
        ret = 1;
    else {
        da = m;
        if (call == 0) {
            CDispatcher_SendError2Router(m->owner, "sDataAccess_SetEventDestinationCallback(): invalid message.");
            ret = 1;
        } else if (call[0] != 1) {
            CDispatcher_SendError2Router(m->owner, "sDataAccess_SetEventDestinationCallback(): invalid message type.");
            ret = 1;
        } else {
            if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
                CDispatcher_SendError2Router(da->owner,
                    "sDataAccess_SetEventDestinationCallback(): GCFStruct_CreateRespHeader() failed.");
                ret = 1;
            } else if (GCFStruct_GetString(call, "destination", &dest) != 0) {
                CDispatcher_SendError2Router(da->owner,
                    "sDataAccess_SetEventDestinationCallback(): GCFStruct_GetString(destination) failed.");
                result = "DA_RESULT_PARAMETER_ERROR";
            } else {
                internStarRec_PAL_free(da->eventDestination);
                da->eventDestination = 0;
                if (*dest != 0) {
                    da->eventDestination = internStarRec_PAL_calloc(StarRec_PAL_strlen(dest) + 1, 1);
                    if (da->eventDestination == 0) {
                        CDispatcher_SendError2Router(da->owner,
                            "sDataAccess_SetEventDestinationCallback(): StarRec_PAL_calloc() failed.");
                        ret = 1;
                    } else if (StarRec_PAL_strcpy(da->eventDestination, dest) == 0) {
                        CDispatcher_SendError2Router(da->owner,
                            "sDataAccess_SetEventDestinationCallback(): StarRec_PAL_strcpy() failed.");
                        ret = 1;
                    } else {
                        if (da->type == 1) {
                            if (EventMgr_DeRegisterEvent(da->eventMgr, "DATA_ACCESS_EV_DEVICEDATA", dest) != 0) {
                                ret = 1;
                                CDispatcher_SendError2Router(da->owner,
                                    "sDataAccess_SetEventDestinationCallback(), function call EventMgr_DeRegisterEvent() for event DATA_ACCESS_EV_DEVICEDATA failed.");
                            } else if (EventMgr_RegisterEvent(da->eventMgr, "DATA_ACCESS_EV_DEVICEDATA", dest) != 0) {
                                ret = 1;
                                CDispatcher_SendError2Router(da->owner,
                                    "sDataAccess_SetEventDestinationCallback(), function call EventMgr_RegisterEvent() for event DATA_ACCESS_EV_DEVICEDATA failed.");
                            }
                        } else {
                            if (EventMgr_DeRegisterEvent(da->eventMgr, "DATA_ACCESS_EV_PHONEBOOK_ENTRY", dest) != 0) {
                                ret = 1;
                                CDispatcher_SendError2Router(da->owner,
                                    "sDataAccess_SetEventDestinationCallback(), function call EventMgr_DeRegisterEvent() for event DATA_ACCESS_EV_DEVICEDATA failed.");
                            } else if (EventMgr_RegisterEvent(da->eventMgr, "DATA_ACCESS_EV_PHONEBOOK_ENTRY",
                                dest) != 0) {
                                ret = 1;
                                CDispatcher_SendError2Router(da->owner,
                                    "sDataAccess_SetEventDestinationCallback(), function call EventMgr_RegisterEvent() for event DATA_ACCESS_EV_DEVICEDATA failed.");
                            }
                        }
                    }
                }
            }
            if (ret == 0) {
                if (DataAccess_SendGCFResp(da, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(da->owner,
                        "sDataAccess_SetEventDestinationCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    internStarRec_PAL_free(da->eventDestination);
                    da->eventDestination = 0;
                    ret = 1;
                }
            } else {
                if (da->eventDestination != 0) {
                    internStarRec_PAL_free(da->eventDestination);
                    da->eventDestination = 0;
                }
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            }
        }
    }
    return ret;
}
