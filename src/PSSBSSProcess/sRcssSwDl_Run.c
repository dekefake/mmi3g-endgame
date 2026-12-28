/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RemoteCtrl_ctx {
    void *owner;
};

struct RemoteCtrl;

struct RcssSwDl {
    struct RemoteCtrl *rc;
    int mode;
    int state;
    void *mutex;
    void *shutdownSema;
    void *processSema;
    char pad18[0xe0 - 0x18];
    int file;
    int len;
    int size;
    char *buf;
    char padf0[0x1b0 - 0xf0];
};

struct RemoteCtrl {
    struct RemoteCtrl_ctx *ctx;
    char pad4[0xcc - 4];
    char info[0x92f0 - 0xcc];
    struct RcssSwDl swdl;
};

struct RcssSwDl_codeName {
    int code;
    const char *name;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_SemaWait(void *sema) __asm__("StarRec_PAL_SemaWait");
int StarRec_PAL_SemaTryWait(void *sema) __asm__("StarRec_PAL_SemaTryWait");
const char *RcssSwDl_CodeString(const struct RcssSwDl_codeName *t, int code) __asm__("FUN_08100044");
int RcssSwDl_CbProgress(struct RemoteCtrl *rc, int progress) __asm__("FUN_08100640");
int RcssSwDl_ReqFileData(struct RcssSwDl *s, int size) __asm__("FUN_08100720");
int RcssSwDl_CbReadFile(struct RcssSwDl *s, void *dst, unsigned int size) __asm__("FUN_08100cd8");
void bths_setName(struct RcssSwDl *s, const char *name) __asm__("FUN_081010ec");
int bths_dld_getinfo(struct RcssSwDl *s, void *info) __asm__("FUN_081012cc");
int bths_dld_reboot(struct RcssSwDl *s) __asm__("FUN_081013b8");
int bths_dld_flash(struct RcssSwDl *s, int (*cb)(struct RemoteCtrl *, int)) __asm__("FUN_08101428");
int bths_dld_check(struct RcssSwDl *s, int all) __asm__("FUN_081014e0");
int bths_dld_download(struct RcssSwDl *s, int arg, int len, int (*cb)(struct RcssSwDl *, void *, unsigned int)) __asm__("FUN_08101564");
int bths_dld_erase(struct RcssSwDl *s, int (*cb)(struct RemoteCtrl *, int)) __asm__("FUN_08101660");
int bths_dld_connect(struct RcssSwDl *s) __asm__("FUN_08101718");
int RemoteCtrl_SendMsg(struct RemoteCtrl *rc, int id, void *data, int len) __asm__("FUN_08107198");
int sRcssSwDl_Run(struct RemoteCtrl *rc) __asm__("FUN_0810084c");

const struct RcssSwDl_codeName bths_codeNames[] __asm__("d_082efd40") = {
    { 0, "BTHS_DLD_RET_OK: Execution successfull" },
    { 1, "BTHS_DLD_RET_FAILURE: Execution failed" },
    { 2, "BTHS_DLD_RET_ENULL: Unexpected NULL pointer" },
    { 3, "BTHS_DLD_RET_EPARAM: Error within parameter" },
    { 4, "BTHS_DLD_RET_EINIT: Error with initialization" },
    { 5, "BTHS_DLD_RET_TIMEOUT: Timeout" },
    { 6, "BTHS_DLD_RET_ECOMM: communication error." },
    { 7, "BTHS_DLD_RET_BUSY: GP busy" },
    { 0 },
};

static __inline__ int RcssSwDl_ReqFileSize(struct RcssSwDl *s)
{
    int ok = 1;
    struct RemoteCtrl *rc;

    if (s == 0)
        return 0;
    rc = s->rc;
    if (rc == 0)
        return 0;
    if (RemoteCtrl_SendMsg(rc, 86, 0, 0) == 0) {
        ok = 0;
        CDispatcher_SendError2Router(rc->ctx->owner, "RcssSwDl_ReqFileSize: GREMOTE_MSG_SwdlGetFile failed.");
    }
    if (StarRec_PAL_MutexSignal(s->mutex) != 0) {
        CDispatcher_SendError2Router(rc->ctx->owner, "RcssSwDl_ReqFileSize: StarRec_PAL_MutexSignal(pMutex) failed.");
        ok = 0;
    } else if (StarRec_PAL_SemaWait(s->processSema) != 0) {
        CDispatcher_SendError2Router(rc->ctx->owner,
            "RcssSwDl_ReqFileSize: StarRec_PAL_SemaWait(pProcessSema) failed.");
        ok = 0;
    } else if (StarRec_PAL_MutexWait(s->mutex) != 0) {
        CDispatcher_SendError2Router(rc->ctx->owner, "RcssSwDl_ReqFileSize: StarRec_PAL_MutexWait(pMutex) failed.");
        ok = 0;
    }
    if (ok == 0)
        s->file = 0;
    s->size = s->file;
    return s->size;
}

static __inline__ int RcssSwDl_GetLoadAddress(struct RemoteCtrl *rc, char *addr)
{
    if (rc->swdl.buf == 0)
        return 0;
    StarRec_PAL_sprintf(addr, "%02X%02X%02X00", rc->swdl.buf[16], rc->swdl.buf[17], rc->swdl.buf[18]);
    return 1;
}

int sRcssSwDl_Run(struct RemoteCtrl *rc)
{
    int ok = 1;
    int sh;
    int mode;
    int r;
    char buf[300];
    char addr[12];

    if (rc == 0)
        return 0;
    do {
        sh = StarRec_PAL_SemaTryWait(rc->swdl.shutdownSema);
        if (sh != 0) {
            if (sh != 1) {
                if (rc != 0)
                    CDispatcher_SendError2Router(rc->ctx->owner,
                        "sRcssSwDl_Run: StarRec_PAL_SemaTryWait(pShutdownSema) failed.");
                ok = 0;
            } else {
                do {
                    if (rc->swdl.mode == 0 && StarRec_PAL_SemaWait(rc->swdl.processSema) != 0) {
                        if (rc != 0)
                            CDispatcher_SendError2Router(rc->ctx->owner,
                                "sRcssSwDl_Run: StarRec_PAL_SemaWait(pProcessSema) failed.");
                        ok = 0;
                    }
                } while (rc->swdl.mode == 0);
                if (ok) {
                    if (StarRec_PAL_MutexWait(rc->swdl.mutex) != 0) {
                        if (rc != 0)
                            CDispatcher_SendError2Router(rc->ctx->owner,
                                "sRcssSwDl_Run: StarRec_PAL_MutexWait(pMutex) failed.");
                        ok = 0;
                    } else {
                        mode = rc->swdl.mode;
                        rc->swdl.mode = 0;
                        if (mode != 1 && (r = bths_dld_connect(&rc->swdl)) != 0) {
                            StarRec_PAL_sprintf(buf, "sRcssSwDl_Run: bths_dld_connect: %s",
                                RcssSwDl_CodeString(bths_codeNames, r));
                            if (rc != 0)
                                CDispatcher_SendInfo2Router(rc->ctx->owner, buf);
                        }
                        CDispatcher_SendInfo2Router(rc->ctx->owner, "SW download GetVersionInfo started");
                        bths_dld_getinfo(&rc->swdl, rc->info);
                        if (RemoteCtrl_SendMsg(rc, 89, rc->info, 0) == 0) {
                            ok = 0;
                            CDispatcher_SendError2Router(rc->ctx->owner,
                                "sRcssSwDl_Run: GREMOTE_MSG_SwdlVersion failed.");
                        }
                        if (mode != 1) {
                            CDispatcher_SendInfo2Router(rc->ctx->owner, "SW download started");
                            while (ok && RcssSwDl_ReqFileSize(&rc->swdl) != 0) {
                                rc->swdl.state = 3;
                                if (RcssSwDl_ReqFileData(&rc->swdl, 0x400) == 0) {
                                    StarRec_PAL_sprintf(buf, "sRcssSwDl_Run: RcssSwDl_ReqFileData(%d bytes) failed!",
                                        0x400);
                                    CDispatcher_SendError2Router(rc->ctx->owner, buf);
                                    ok = 0;
                                } else if (RcssSwDl_GetLoadAddress(rc, addr) == 0) {
                                    CDispatcher_SendError2Router(rc->ctx->owner,
                                        "sRcssSwDl_Run: RcssSwDl_GetLoadAddress failed!");
                                    ok = 0;
                                } else {
                                    StarRec_PAL_sprintf(buf, "sRcssSwDl_Run: Download %d bytes to address 0x%s",
                                        rc->swdl.file, addr);
                                    CDispatcher_SendInfo2Router(rc->ctx->owner, buf);
                                    bths_setName(&rc->swdl, addr);
                                    if ((r = bths_dld_download(&rc->swdl, 0, rc->swdl.file, RcssSwDl_CbReadFile)) != 0) {
                                        StarRec_PAL_sprintf(buf,
                                            "sRcssSwDl_Run: bths_dld_download (%d) bytes 0x%08X (%s)", rc->swdl.file,
                                            addr,
                                                            RcssSwDl_CodeString(bths_codeNames, r));
                                        CDispatcher_SendError2Router(rc->ctx->owner, buf);
                                        ok = 0;
                                    } else if ((r = bths_dld_check(&rc->swdl, 1)) != 0) {
                                        StarRec_PAL_sprintf(buf,
                                            "sRcssSwDl_Run: bths_dld_check (BTHS_DLD_CHECK_RAM) (%s).",
                                            RcssSwDl_CodeString(bths_codeNames, r));
                                        CDispatcher_SendError2Router(rc->ctx->owner, buf);
                                        ok = 0;
                                    } else {
                                        rc->swdl.state = 4;
                                        if ((r = bths_dld_erase(&rc->swdl, RcssSwDl_CbProgress)) != 0) {
                                            StarRec_PAL_sprintf(buf, "sRcssSwDl_Run: bths_dld_erase (%s).",
                                                RcssSwDl_CodeString(bths_codeNames, r));
                                            CDispatcher_SendError2Router(rc->ctx->owner, buf);
                                            ok = 0;
                                        } else {
                                            rc->swdl.state = 5;
                                            if ((r = bths_dld_flash(&rc->swdl, RcssSwDl_CbProgress)) != 0) {
                                                StarRec_PAL_sprintf(buf, "sRcssSwDl_Run: bths_dld_flash (%s).",
                                                    RcssSwDl_CodeString(bths_codeNames, r));
                                                CDispatcher_SendError2Router(rc->ctx->owner, buf);
                                                ok = 0;
                                            } else if ((r = bths_dld_check(&rc->swdl, 0)) != 0) {
                                                StarRec_PAL_sprintf(buf,
                                                    "sRcssSwDl_Run: bths_dld_check (BTHS_DLD_CHECK_ROM) (%s).",
                                                    RcssSwDl_CodeString(bths_codeNames, r));
                                                CDispatcher_SendError2Router(rc->ctx->owner, buf);
                                                ok = 0;
                                            }
                                        }
                                    }
                                }
                            }
                            if ((r = bths_dld_reboot(&rc->swdl)) != 0) {
                                StarRec_PAL_sprintf(buf, "sRcssSwDl_Run: bths_dld_reboot (%s).",
                                    RcssSwDl_CodeString(bths_codeNames, r));
                                CDispatcher_SendInfo2Router(rc->ctx->owner, buf);
                            }
                        }
                        if (StarRec_PAL_MutexSignal(rc->swdl.mutex) != 0) {
                            CDispatcher_SendError2Router(rc->ctx->owner,
                                "sRcssSwDl_Run: StarRec_PAL_MutexSignal(pMutex) failed.");
                            ok = 0;
                        }
                    }
                }
            }
        }
    } while ((sh != 0) & (ok != 0));
    return ok;
}
