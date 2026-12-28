/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x20 - 0x0c];
    char router[0x60 - 0x20];
    char daPrefix[0xb8 - 0x60];
    char bdAddr[1];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
int GCFStruct_CreateCallHeader(const char *router, const char *name, int callId, void **gcf) __asm__("SysCallMgr_CreateCallHeader");
int PbType_toStr(int type, const char **str) __asm__("FUN_0805c570");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

int Phonebook_DASynchronize_Call(struct PB *m, int type, int *pCallId) __asm__("FUN_0805f8f4");

int Phonebook_DASynchronize_Call(struct PB *m, int type, int *pCallId)
{
    int ret = 1;
    void *gcf = 0;
    const char *typeStr;

    char name[64] = "";
    typeStr = 0;
    if (m != 0) {
        if (pCallId == 0)
            CDispatcher_SendError2Router(m->owner, "Phonebook_DASynchronize_Call(), invalid parameter \"pCallId\".");
        else if (StarRec_PAL_strlen(m->daPrefix) + StarRec_PAL_strlen("_Synchronize") > 63)
            CDispatcher_SendError2Router(m->owner,
                "Phonebook_DASynchronize_Call(), system call name for <data_access>__Synchronize too long.");
        else if (SysCallMgr_GetNextCallId(m->sysCallMgr, pCallId) != 0)
            CDispatcher_SendError2Router(m->owner,
                "Phonebook_DASynchronize_Call(), function call SysCallMgr_GetNextCallId() failed.");
        else {
            StarRec_PAL_strcpy(name, m->daPrefix);
            StarRec_PAL_strcat(name, "_Synchronize");
            if (GCFStruct_CreateCallHeader(m->router, name, *pCallId, &gcf) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "Phonebook_DASynchronize_Call(), function call GCFStruct_CreateCallHeader() failed.");
            else if (PbType_toStr(type, &typeStr) != 0) {
                GCFStruct_FreeGCFStruct(gcf);
                CDispatcher_SendError2Router(m->owner,
                    "Phonebook_DASynchronize_Call(), PB_PhoneBookTypeString() failed.");
            } else if (GCFStruct_AppendIdentFV(gcf, "phonebook_type", typeStr) != 0) {
                GCFStruct_FreeGCFStruct(gcf);
                CDispatcher_SendError2Router(m->owner,
                    "Phonebook_DASynchronize_Call(), GCFStruct_AppendIdentFV(phonebook_type) failed.");
            } else if (GCFStruct_AppendStringFV(gcf, "bd_addr", m->bdAddr) != 0) {
                GCFStruct_FreeGCFStruct(gcf);
                CDispatcher_SendError2Router(m->owner,
                    "Phonebook_DASynchronize_Call(), GCFStruct_AppendStringFV(bd_addr) failed.");
            } else if (CDispatcher_SendGCFStruct2Router(m->owner, gcf) != 0) {
                GCFStruct_FreeGCFStruct(gcf);
                CDispatcher_SendError2Router(m->owner,
                    "Phonebook_DASynchronize_Call(), send GCF message to router failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
