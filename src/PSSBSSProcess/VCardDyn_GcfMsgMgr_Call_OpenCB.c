/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDynRecv {
    int handle;
    int f44;
    int importA;
    int pad4c;
    int objectId;
    int f54;
    int pad58;
    int isClient;
    int f60;
    int dbOpened;
    int count;
    int importB;
};

struct VCardDyn {
    void *owner;
    char pad04[0x18 - 0x04];
    void *oacore;
    char pad1c[0x28 - 0x1c];
    union {
        unsigned int flags;
    } u;
    char address[0x40 - 0x2c];
    struct VCardDynRecv recv;
};

struct VCardDyn_openCtx {
    struct VCardDyn *m;
    void *req;
    char address[18];
    char service[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int ObjectAccessCore_Begin(void *db, const char *name) __asm__("FUN_08079ec4");
int ObjectAccessCore_Rollback(void *db, const char *name) __asm__("FUN_08079f9c");
int VCardDyn_DASetEventDestination_Call(struct VCardDyn *m) __asm__("FUN_0809e7d8");
int VCardDyn_DAOpen_Call(struct VCardDyn *m, const char *pCommInstName, long handle, const char *pService)
    __asm__("FUN_0809ea00");
int VCardDyn_BssOppServerAccept_Call(struct VCardDyn *p, const char *address, int *svcHandle) __asm__("FUN_0809ec98");
int VCardDyn_DAClose_Call(struct VCardDyn *m) __asm__("FUN_0809eec8");
int VCardDyn_BssOppClientConnect_Call(struct VCardDyn *p, const char *address, int *handle) __asm__("FUN_0809f408");
int VCardDyn_BssOppClientDisconnect_Call(struct VCardDyn *p, const char *address, int handle)
    __asm__("FUN_0809f638");
int VcardResult_toStr(int v, const char **out) __asm__("FUN_080a0784");
int VCardDyn_Common_SysCallResp(struct VCardDyn *m, void *resp, const char *name, const char *value)
    __asm__("FUN_080a0cc8");

void VCardDyn_GcfMsgMgr_Call_OpenCB(void *arg, int status) __asm__("FUN_0809b78c");

static int sVCardDyn_Open(struct VCardDyn *m, const char *address, const char *pService)
{
    int ret = 5;
    int reopen = 0;
    const char *commInst = 0;
    int state = 1;

    if (m == 0)
        ;
    else if (address == 0)
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_Open(), invalid parameter \"address\".");
    else if (pService == 0)
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_Open(), invalid parameter \"pService\".");
    else {
        do {
            switch (state) {
            case 1:
                if (m->u.flags & 1) {
                    reopen = 1;
                    state = 7;
                } else if (m->recv.dbOpened == 0) {
                    CDispatcher_SendError2Router(m->owner, "sVCardDyn_Open(), Object Access database not opened.");
                    state = 0;
                } else if (StarRec_PAL_strcmp("OPP", pService) == 0) {
                    struct VCardDynRecv *r = &m->recv;
                    m->recv.isClient = 0;
                    m->recv.importA = 0;
                    StarRec_PAL_strcpy(m->address, address);
                    state = 6;
                    m->u.flags &= ~4;
                    m->u.flags &= ~0x10;
                    m->u.flags &= ~0x40;
                    m->u.flags &= ~0x20;
                    m->u.flags &= ~0x80;
                    m->u.flags &= ~8;
                    m->u.flags &= ~0x200;
                    m->u.flags &= ~0x400;
                    m->u.flags &= ~0x800;
                    m->u.flags &= ~0x1000;
                    m->u.flags &= ~0x2000;
                    m->u.flags &= ~0x4000;
                    r->f54 = 0;
                    r->objectId = 0;
                    r->f44 = 0;
                    r->f60 = 0;
                    commInst = "BSS_OPP";
                    r->count = 0;
                    r->importB = 0;
                } else if (StarRec_PAL_strcmp("OPPCLIENT", pService) == 0) {
                    m->recv.isClient = 1;
                    StarRec_PAL_strcpy(m->address, address);
                    state = 2;
                    commInst = "BSS_OPPCLIENT";
                } else {
                    CDispatcher_SendError2Router(m->owner, "sVCardDyn_Open(), unknown service type.");
                    state = 0;
                }
                break;
            case 2:
                if (VCardDyn_BssOppClientConnect_Call(m, m->address, &m->recv.handle) == 0) {
                    m->u.flags |= 0x100;
                    state = 3;
                } else
                    state = 0;
                break;
            case 3:
                if (VCardDyn_DASetEventDestination_Call(m) != 0)
                    state = 7;
                else
                    state = 4;
                break;
            case 4: {
                struct VCardDynRecv *r = &m->recv;
                if (VCardDyn_DAOpen_Call(m, commInst, r->handle, "DA_BTSERVICE_OPP") == 0) {
                    m->u.flags |= 2;
                    state = 6;
                    if (r->isClient != 0) {
                        m->u.flags |= 1;
                        ret = 1;
                        state = 0;
                    }
                } else
                    state = 7;
                break;
            }
            case 6:
                if (ObjectAccessCore_Begin(m->oacore, "_VCARD_IMPORT_TRANSACTION_") == 1) {
                    CDispatcher_SendInfo2Router(m->owner, "sVCardDyn_Open(), begin database transaction.");
                    state = 5;
                    m->u.flags |= 0x20;
                    ret = 1;
                } else {
                    state = 7;
                    ret = 5;
                }
                break;
            case 5:
                if (VCardDyn_BssOppServerAccept_Call(m, m->address, &m->recv.handle) == 0) {
                    m->u.flags |= 1;
                    ret = 1;
                    state = 0;
                } else {
                    state = 7;
                    ret = 5;
                }
                break;
            case 7: {
                unsigned int bit = 0x100;

                if (m->u.flags & 0x20) {
                    if (ObjectAccessCore_Rollback(m->oacore, "_VCARD_IMPORT_TRANSACTION_") == 1)
                        CDispatcher_SendInfo2Router(m->owner, "sVCardDyn_Open(), rollback database transaction.");
                    m->u.flags &= ~0x20;
                }
                if (m->u.flags & bit) {
                    VCardDyn_BssOppClientDisconnect_Call(m, m->address, m->recv.handle);
                    m->u.flags &= ~0x100;
                    m->recv.handle = -1;
                }
                if (m->u.flags & 2) {
                    VCardDyn_DAClose_Call(m);
                    m->u.flags &= ~2;
                }
                state = 0;
                if (reopen == 1) {
                    reopen = 0;
                    state = 1;
                }
                m->u.flags &= ~1;
                break;
            }
            default:
                CDispatcher_SendError2Router(m->owner, "sVCardDyn_Open(), invalid state.");
                state = 0;
                break;
            }
        } while (state != 0);
    }
    return ret;
}

void VCardDyn_GcfMsgMgr_Call_OpenCB(void *arg, int status)
{
    struct VCardDyn_openCtx *ctx = arg;
    const char *result = "VCARD_RESULT_SYSTEM_ERROR";

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "vCardDyn dynamic service component, //dss/Development, revision=15, date=2008-10-22");
            if (VcardResult_toStr(sVCardDyn_Open(ctx->m, ctx->address, ctx->service), &result) == 1)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "VCardDyn_GcfMsgMgr_Call_OpenCB(), function call VCardDyn_VCardResultString() failed.");
            if (VCardDyn_Common_SysCallResp(ctx->m, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "VCardDyn_GcfMsgMgr_Call_OpenCB(), function call VCardDyn_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (VCardDyn_Common_SysCallResp(ctx->m, ctx->req, "result", "VCARD_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "VCardDyn_GcfMsgMgr_Call_OpenCB(), function call VCardDyn_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "VCardDyn_GcfMsgMgr_Call_OpenCB(), system call <vCardDyn>_Open aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "VCardDyn_GcfMsgMgr_Call_OpenCB(), system call <vCardDyn>_Open discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
