/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB {
    void *owner;
    char pad4[0x278 - 0x04];
    char profile[1];
};

struct PB_setProfileCtx {
    struct PB *m;
    void *req;
    char profile[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int PbResult_toStr(int result, const char **out) __asm__("FUN_0805c490");
int Phonebook_Common_SysCallResp(struct PB *m, void *req, const char *ident, const char *value) __asm__("FUN_0805cb18");

void PB_GcfMsgMgr_Call_SetProfileCB(void *arg, int status) __asm__("FUN_08058664");

void PB_GcfMsgMgr_Call_SetProfileCB(void *arg, int status)
{
    struct PB_setProfileCtx *ctx = arg;
    const char *result = 0;
    struct PB *m;
    char *profile;
    int ret;

    if (ctx == 0)
        return;
    m = ctx->m;
    if (m != 0) {
        if (status == 1) {
            profile = ctx->profile;
            ret = 1;
            if (profile == 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner, "sPhonebook_SetProfile(), invalid parameter \"pProfile\".");
            } else if (StarRec_PAL_strcmp(profile, "EUROPE") == 0) {
                StarRec_PAL_strcpy(m->profile, profile);
            } else if (StarRec_PAL_strcmp(profile, "JAPAN") == 0) {
                StarRec_PAL_strcpy(m->profile, profile);
            } else if (StarRec_PAL_strcmp(profile, "CHINA") == 0) {
                StarRec_PAL_strcpy(m->profile, profile);
            } else if (StarRec_PAL_strcmp(profile, "KOREA") == 0) {
                StarRec_PAL_strcpy(m->profile, profile);
            } else
                ret = 4;
            if (PbResult_toStr(ret, &result) == 1) {
                result = "PB_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_SetProfileCB(), function call PB_PhonebookResultString() failed.");
            }
            if (Phonebook_Common_SysCallResp(ctx->m, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_SetProfileCB(), function call Phonebook_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (Phonebook_Common_SysCallResp(ctx->m, ctx->req, "result", "PB_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_SetProfileCB(), function call Phonebook_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "PB_GcfMsgMgr_Call_SetProfileCB(), system call <phonebook>_SetProfile aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "PB_GcfMsgMgr_Call_SetProfileCB(), system call <phonebook>_SetProfile discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
