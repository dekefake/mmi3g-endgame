/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad04[144 - 4];
    void *sysCallMgr;
    char pad94[152 - 148];
    const char *router;
    char pad9c[0xd8 - 0x9c];
    int handle;
};

struct DA_vcExport {
    char pad0000[0x4154];
    int fileIndex;
    char pad4158[0x4160 - 0x4158];
    int callId;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_CreateCallHeader(const char *router, const char *name, int callId, void **gcf) __asm__("SysCallMgr_CreateCallHeader");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");

int DataAccess_BssOppPush_SendCall(struct DataAccess *m, void *opp, struct DA_vcExport *vce, const char *callName)
    __asm__("FUN_080bc080");

int DataAccess_BssOppPush_SendCall(struct DataAccess *m, void *opp, struct DA_vcExport *vce, const char *callName)
{
    int ret = 0;
    void *gcf = 0;
    int callId = 0;
    char name[32];
    int handle;

    if (m == 0)
        ret = 1;
    else if (callName == 0)
        ret = 1;
    else if (m->owner == 0)
        ret = 1;
    else if (opp == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_BssOppPush_SendCall(), Ptr [pOppObject] invalid.");
    } else if (vce == 0) {
        CDispatcher_SendError2Router(m->owner, "DataAccess_BssOppPush_SendCall(), Ptr [pParserObject] invalid.");
        ret = 1;
    } else if (SysCallMgr_GetNextCallId(m->sysCallMgr, &callId) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_BssOppPush_SendCall(), function call SysCallMgr_GetNextCallId invalid.");
    } else if (GCFStruct_CreateCallHeader(m->router, callName, callId, &gcf) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_BssOppPush_SendCall(), function call SysCallMgr_CreateCallHeader invalid.");
    } else {
        vce->callId = callId;
        handle = m->handle;
        StarRec_PAL_memset(name, 0, sizeof(name));
        StarRec_PAL_sprintf(name, "%s%s%03d%s", "vcExport", "_", vce->fileIndex, ".vcf");
        if (GCFStruct_AppendIntFV(gcf, "handle", handle) != 0)
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_BssOppPush_SendCall(), GCFStruct_AppendIntFV(handle) failed.");
        else if (GCFStruct_AppendStringFV(gcf, "type", "text/x-vcard") != 0)
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_BssOppPush_SendCall(), GCFStruct_AppendStringFV(mime_type) failed.");
        else if (GCFStruct_AppendStringFV(gcf, "name", name) != 0)
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_BssOppPush_SendCall(), GCFStruct_AppendStringFV(name) failed.");
        else if (GCFStruct_AppendIntFV(gcf, "length", -1) != 0)
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_BssOppPush_SendCall(), GCFStruct_AppendIntFV(handle) failed.");
        ret = 0;
        if (CDispatcher_SendGCFStruct2Router(m->owner, gcf) != 0) {
            ret = 1;
            GCFStruct_FreeGCFStruct(gcf);
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_BssOppPush_SendCall(), send GCF message [BSS_OPPCLIENT_Push] to router failed.");
        }
    }
    return ret;
}
