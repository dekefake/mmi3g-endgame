/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dmldevlist.h"

struct DmlMgr_service {
    char service[16];
    char syscall[64];
};

struct DmlMgr_dmlService {
    char address[18];
    struct DmlMgr_service svc[8];
};

struct DmlMgr {
    void *owner;
    void *cfg;
    struct DmlMgrDeviceList *devList;
    struct DmlMgr_dmlService *services;
    char pad10[0x34 - 0x10];
    unsigned int nServices;
};

struct DmlMgr_registerCtx {
    struct DmlMgr *m;
    void *req;
    char addr[18];
    char service[16];
    char syscall[64];
};

struct DmlMgr_vendor {
    const char *name;
    const char *prefixes;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_AppendIdentFV(void *resp, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int DmlMgr_Common_SysCallResp(struct DmlMgr *m, void *resp, const char *name, const char *value) __asm__("FUN_0804bb1c");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");

extern struct DmlMgr_vendor dml_vendors[] __asm__("d_0839ed2c");

void DmlMgr_GcfMsgMgr_SysCallRegisterDmlServiceCB(void *arg, int status) __asm__("FUN_0804a364");

static __inline__ int sDmlMgr_BTAdrIsAssignedToVendor(struct DmlMgr *m, const char *addr)
{
    int ret = 0;
    int again = 1;
    unsigned int i = 0;
    unsigned int j;
    int more;

    if (addr == 0)
        CDispatcher_SendError2Router(m->owner, "sDmlMgr_BTAdrIsAssignedToVendor(), invalid parameter \"pDeviceAddr\".");
    else {
        while (again) {
            if (dml_vendors[i].name != 0) {
                more = 1;
                j = 0;
                while (more) {
                    if (StarRec_PAL_strlen(dml_vendors[i].prefixes + j) != 0) {
                        if (StarRec_PAL_strncmp(dml_vendors[i].prefixes + j, addr,
                                                StarRec_PAL_strlen(dml_vendors[i].prefixes + j)) == 0) {
                            more = 0;
                            again = 0;
                            if (StarRec_PAL_strcmp("PHONE_VENDOR_SONYERICSSON", dml_vendors[i].name) == 0)
                                ret = 1;
                        }
                        j += 9;
                    } else
                        more = 0;
                }
                i++;
            } else
                again = 0;
        }
    }
    return ret;
}

static __inline__ int sDmlMgr_InsertDmlService(struct DmlMgr *m, const char *addr, const char *service,
                                               const char *syscall)
{
    int ret = 0;
    unsigned int i;
    unsigned int free;
    unsigned int k;
    unsigned int freeSvc;
    register unsigned int s7 __asm__ ("r3");

    if (m != 0) {
        if (addr == 0)
            CDispatcher_SendError2Router(m->owner, "sDmlMgr_InsertDmlService(), invalid parameter \"pDeviceAddr\".");
        else if (service == 0)
            CDispatcher_SendError2Router(m->owner, "sDmlMgr_InsertDmlService(), invalid parameter \"pService\".");
        else if (syscall == 0)
            CDispatcher_SendError2Router(m->owner, "sDmlMgr_InsertDmlService(), invalid parameter \"pSyscall\".");
        else {
            i = 0;
            __asm__ volatile ("");
            __asm__ volatile ("");
            __asm__ volatile ("");
            free = m->nServices;
            while ((i < m->nServices) & !ret) {
                if (free == m->nServices && StarRec_PAL_strlen(m->services[i].address) == 0)
                    free = i;
                if (StarRec_PAL_strcmp(m->services[i].address, addr) == 0)
                    ret = 1;
                else
                    i++;
            }
            if (ret == 1) {
                k = 0;
                freeSvc = 8;
                while (ret & ({ s7 = 7; k <= s7; })) {
                    if (freeSvc == 8 && StarRec_PAL_strlen(m->services[i].svc[k].service) == 0)
                        freeSvc = k;
                    if (StarRec_PAL_strcmp(m->services[i].svc[k].service, service) == 0)
                        ret = 0;
                    else
                        k++;
                }
                if (ret > 0) {
                    if (freeSvc <= s7) {
                        StarRec_PAL_strcpy(m->services[i].svc[freeSvc].service, service);
                        StarRec_PAL_strcpy(m->services[i].svc[freeSvc].syscall, syscall);
                    } else
                        CDispatcher_SendError2Router(m->owner,
                            "sDmlMgr_InsertDmlService(), no free entry in sysCallList.");
                } else
                    CDispatcher_SendError2Router(m->owner,
                        "sDmlMgr_InsertDmlService(), service already in sysCallList.");
            } else if (free < m->nServices) {
                register int one __asm__ ("r2");

                StarRec_PAL_strcpy(m->services[free].address, addr);
                StarRec_PAL_strcpy(m->services[free].svc[0].service, service);
                StarRec_PAL_strcpy(m->services[free].svc[0].syscall, syscall);
                one = 1;
                __asm__ ("" : : "r" (one));
                ret = one;
            } else
                CDispatcher_SendError2Router(m->owner, "sDmlMgr_InsertDmlService(), no free entry in DmlServiceTable.");
        }
    }
    return ret;
}

void DmlMgr_GcfMsgMgr_SysCallRegisterDmlServiceCB(void *arg, int status)
{
    struct DmlMgr_registerCtx *ctx = arg;
    const char *result = "DML_MGR_OK";

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (sDmlMgr_BTAdrIsAssignedToVendor(ctx->m, ctx->addr) == 1)
                DmlMgrDeviceList_Remove(ctx->m->devList, ctx->addr);
            if (sDmlMgr_InsertDmlService(ctx->m, ctx->addr, ctx->service, ctx->syscall) <= 0)
                result = "DML_MGR_ERROR";
            if (GCFStruct_AppendIdentFV(ctx->req, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(ctx->req);
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DmlMgr_GcfMsgMgr_SysCallRegisterDmlServiceCB(), function call GCFStruct_AppendIdentFV() failed");
            } else if (CDispatcher_SendGCFStruct2Router(ctx->m->owner, ctx->req) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DmlMgr_GcfMsgMgr_SysCallRegisterDmlServiceCB(), function call CDispatcher_SendGCFStruct2Router() failed");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (DmlMgr_Common_SysCallResp(ctx->m, ctx->req, "result", "DML_MGR_ERROR") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DmlMgr_GcfMsgMgr_SysCallRegisterDmlServiceCB(), function call DmlMgr_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DmlMgr_GcfMsgMgr_SysCallRegisterDmlServiceCB(), system call DmlMgr_RegisterDmlService aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DmlMgr_GcfMsgMgr_SysCallRegisterDmlServiceCB(), system call DmlMgr_RegisterDmlService discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    internStarRec_PAL_free(ctx);
}
