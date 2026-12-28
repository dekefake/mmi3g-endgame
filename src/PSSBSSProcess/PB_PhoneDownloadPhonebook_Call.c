/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x20 - 0x0c];
    char router[0x2b8 - 0x20];
    char phonePrefix[1];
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
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

int PB_PhoneDownloadPhonebook_Call(struct PB *m, int type) __asm__("FUN_0805e824");

int PB_PhoneDownloadPhonebook_Call(struct PB *m, int type)
{
    int ret = 1;
    void *gcf = 0;
    int callId = 0;
    const char *typeStr;

    char name[128] = "";
    typeStr = 0;
    if (m != 0) {
        if (StarRec_PAL_strlen(m->phonePrefix) + StarRec_PAL_strlen("_DownloadPhonebook") > 127)
            CDispatcher_SendError2Router(m->owner,
                "PB_PhoneDownloadPhonebook_Call(), system call name for <phone>__DownloadPhonebook too long.");
        else if (SysCallMgr_GetNextCallId(m->sysCallMgr, &callId) != 0)
            CDispatcher_SendError2Router(m->owner,
                "PB_PhoneDownloadPhonebook_Call(), function call SysCallMgr_GetNextCallId() failed.");
        else {
            StarRec_PAL_strcpy(name, m->phonePrefix);
            StarRec_PAL_strcat(name, "_DownloadPhonebook");
            if (GCFStruct_CreateCallHeader(m->router, name, callId, &gcf) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "PB_PhoneDownloadPhonebook_Call(), function call GCFStruct_CreateCallHeader() failed.");
            else if (PbType_toStr(type, &typeStr) != 0) {
                GCFStruct_FreeGCFStruct(gcf);
                CDispatcher_SendError2Router(m->owner,
                    "Phonebook_PhoneDownloadPhonebook_Call(), PB_PhoneBookTypeString() failed.");
            } else if (GCFStruct_AppendIdentFV(gcf, "phonebook", typeStr) != 0) {
                GCFStruct_FreeGCFStruct(gcf);
                CDispatcher_SendError2Router(m->owner,
                    "Phonebook_PhoneDownloadPhonebook_Call(), GCFStruct_AppendIdentFV(phonebook) failed.");
            } else if (CDispatcher_SendGCFStruct2Router(m->owner, gcf) != 0) {
                GCFStruct_FreeGCFStruct(gcf);
                CDispatcher_SendError2Router(m->owner,
                    "Phonebook_PhoneDownloadPhonebook_Call(), send GCF message to router failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
