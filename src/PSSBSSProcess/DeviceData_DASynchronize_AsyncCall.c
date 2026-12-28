/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x90 - 0x0c];
    char bdAddr[0x5b0 - 0x90];
    char router[0x5f0 - 0x5b0];
    char daPrefix[1];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
int GCFStruct_CreateCallHeader(const char *router, const char *name, int callId, void **gcf) __asm__("SysCallMgr_CreateCallHeader");
int DdType_toStr(int type, const char **str) __asm__("FUN_08089bc4");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

int DeviceData_DASynchronize_AsyncCall(struct DD *m, int type, int *pCallId) __asm__("FUN_0808c6a4");

int DeviceData_DASynchronize_AsyncCall(struct DD *m, int type, int *pCallId)
{
    int ret = 1;
    void *gcf = 0;
    const char *typeStr;

    char name[64] = "";
    typeStr = 0;
    if (m != 0) {
        if (pCallId == 0)
            CDispatcher_SendError2Router(m->owner,
                "DeviceData_DASynchronize_AsyncCall(), invalid parameter \"pCallId\".");
        else if (StarRec_PAL_strlen(m->daPrefix) + StarRec_PAL_strlen("_Synchronize") > 63)
            CDispatcher_SendError2Router(m->owner,
                "DeviceData_DASynchronize_AsyncCall(), system call name for <data_access>__Synchronize too long.");
        else if (SysCallMgr_GetNextCallId(m->sysCallMgr, pCallId) != 0)
            CDispatcher_SendError2Router(m->owner,
                "DeviceData_DASynchronize_AsyncCall(), function call SysCallMgr_GetNextCallId() failed.");
        else {
            StarRec_PAL_strcpy(name, m->daPrefix);
            StarRec_PAL_strcat(name, "_Synchronize");
            if (GCFStruct_CreateCallHeader(m->router, name, *pCallId, &gcf) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DeviceData_DASynchronize_AsyncCall(), function call GCFStruct_CreateCallHeader() failed.");
            else if (DdType_toStr(type, &typeStr) != 0) {
                GCFStruct_FreeGCFStruct(gcf);
                CDispatcher_SendError2Router(m->owner,
                    "DeviceData_DASynchronize_AsyncCall(), DD_PhoneBookTypeString() failed.");
            } else if (GCFStruct_AppendIdentFV(gcf, "phonebook_type", typeStr) != 0) {
                GCFStruct_FreeGCFStruct(gcf);
                CDispatcher_SendError2Router(m->owner,
                    "DeviceData_DASynchronize_AsyncCall(), GCFStruct_AppendIdentFV(phonebook_type) failed.");
            } else if (GCFStruct_AppendStringFV(gcf, "bd_addr", m->bdAddr) != 0) {
                GCFStruct_FreeGCFStruct(gcf);
                CDispatcher_SendError2Router(m->owner,
                    "DeviceData_DASynchronize_AsyncCall(), GCFStruct_AppendStringFV(bd_addr) failed.");
            } else if (CDispatcher_SendGCFStruct2Router(m->owner, gcf) != 0) {
                GCFStruct_FreeGCFStruct(gcf);
                CDispatcher_SendError2Router(m->owner,
                    "DeviceData_DASynchronize_AsyncCall(), send GCF message to router failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
