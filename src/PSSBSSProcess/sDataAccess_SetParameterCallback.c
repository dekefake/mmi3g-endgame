/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad004[0x164 - 0x004];
    char bdAddr[32];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *StarRec_PAL_memset(void *d, int c, int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int DataAccess_SendGCFResp(struct DataAccess *c, void *gcf, const char *ident, const char *value) __asm__("FUN_08065c18");

int sDataAccess_SetParameterCallback(struct DataAccess *m, int *call) __asm__("FUN_08066098");

int sDataAccess_SetParameterCallback(struct DataAccess *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *bdAddr = 0;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_SetParameterCallback(): invalid handle.");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_SetParameterCallback(): invalid message type.");
    } else if (m->bdAddr == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_SetParameterCallback(): invalid Ptr [bdAddrString].");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDataAccess_SetParameterCallback(): GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetString(call, "bd_addr", &bdAddr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_SetParameterCallback(): GCFStruct_GetString(pBDAddrString) failed.");
            bdAddr = "00:00:00:00:00:00";
        }
        if (StarRec_PAL_strlen(bdAddr) > 31) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sDataAccess_SetParameterCallback(): Size [bdAddrString] exceeds.");
        } else {
            StarRec_PAL_memset(m->bdAddr, 0, sizeof(m->bdAddr));
            if (StarRec_PAL_strncpy(m->bdAddr, bdAddr, StarRec_PAL_strlen(bdAddr)) == 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_SetParameterCallback(), function gcf_strncpy(bdAddrString) failed.");
            }
        }
        if (DataAccess_SendGCFResp(m, resp, "result", "DA_RESULT_OK") != 0) {
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_SetParameterCallback(): function call Phonebook_Common_SysCallResp() failed.");
        }
    }
    return ret;
}
