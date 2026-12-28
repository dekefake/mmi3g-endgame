/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x34 - 0x0c];
    char prefix[0x5b0 - 0x34];
    char router[1];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
int GCFStruct_CreateCallHeader(const char *router, const char *name, int callId, void **gcf) __asm__("SysCallMgr_CreateCallHeader");
int PbType_toStr(int storage, const char **out) __asm__("FUN_08089bc4");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");

int DD_PhoneDownloadDeviceData_Call(struct DD *m, int storage) __asm__("FUN_0808b7a8");

int DD_PhoneDownloadDeviceData_Call(struct DD *m, int storage)
{
    void *gcf = 0;
    int callId = 0;
    const char *str;
    int ret = 1;

    char name[128] = "";
    str = 0;
    if (m != 0) {
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_DownloadPhonebook") > 127)
            CDispatcher_SendError2Router(m->owner,
                "DD_PhoneDownloadDeviceData_Call(), system call name for <phone>__DownloadPhonebook too long.");
        else if (SysCallMgr_GetNextCallId(m->sysCallMgr, &callId) != 0)
            CDispatcher_SendError2Router(m->owner,
                "DD_PhoneDownloadDeviceData_Call(), function call SysCallMgr_GetNextCallId() failed.");
        else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_DownloadPhonebook");
            if (GCFStruct_CreateCallHeader(m->router, name, callId, &gcf) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DD_PhoneDownloadDeviceData_Call(), function call GCFStruct_CreateCallHeader() failed.");
            else if (PbType_toStr(storage, &str) != 0) {
                GCFStruct_FreeGCFStruct(gcf);
                CDispatcher_SendError2Router(m->owner,
                    "DeviceData_PhoneDownloadPhonebook_Call(), DD_PhoneBookTypeString() failed.");
            } else if (GCFStruct_AppendIdentFV(gcf, "phonebook", *&str) != 0) {
                GCFStruct_FreeGCFStruct(gcf);
                CDispatcher_SendError2Router(m->owner,
                    "DeviceData_PhoneDownloadPhonebook_Call(), GCFStruct_AppendIdentFV(phonebook) failed.");
            } else if (CDispatcher_SendGCFStruct2Router(m->owner, gcf) != 0) {
                GCFStruct_FreeGCFStruct(gcf);
                CDispatcher_SendError2Router(m->owner,
                    "DeviceData_PhoneDownloadPhonebook_Call(), send GCF message to router failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
