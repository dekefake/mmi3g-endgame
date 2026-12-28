/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssPbftp {
    void *owner;
};

struct BssPbftpCall {
    void *resp;
    void *arg;
    void *buf;
    char pad0c[0x18 - 0x0c];
};

struct BssPbftpInst {
    struct BssPbftp *self;
    char pad04[0x18 - 0x04];
    struct BssPbftpCall open;
    struct BssPbftpCall close;
    struct BssPbftpCall connect;
    struct BssPbftpCall disconnect;
    struct BssPbftpCall pull;
    struct BssPbftpCall abort;
    void *readResp;
    char padAC[0xb4 - 0xac];
    void *readBuf;
    char padB8[0xc0 - 0xb8];
    int fc0;
    char padC4[0xb30 - 0xc4];
    int fb30;
};

int BssPbftp_SendGCFResp(struct BssPbftp *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081bebfc");
int GCFStruct_AppendStringFV(void *resp, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

void BssPbftp_RespondAllCalls(struct BssPbftpInst *inst, void *except) __asm__("FUN_081bec80");

void BssPbftp_RespondAllCalls(struct BssPbftpInst *inst, void *except)
{
    struct BssPbftp *self = inst->self;

    if (inst->open.resp != 0 && except != inst->open.resp) {
        if (BssPbftp_SendGCFResp(self, inst->open.resp, "error", "BSS_PBFTP_ERROR_DEFAULT") != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbftp__RespondAllCalls(): BssPbftp__SendGCFResp() failed.");
            GCFStruct_FreeGCFStruct(inst->open.resp);
        }
        inst->open.resp = 0;
        if (inst->open.buf != 0) {
            internStarRec_PAL_free(inst->open.buf);
            inst->open.buf = 0;
            inst->open.arg = 0;
        }
    }
    if (inst->close.resp != 0 && except != inst->close.resp) {
        if (BssPbftp_SendGCFResp(self, inst->close.resp, "error", "BSS_PBFTP_ERROR_DEFAULT") != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbftp__RespondAllCalls(): BssPbftp__SendGCFResp() failed.");
            GCFStruct_FreeGCFStruct(inst->close.resp);
        }
        inst->close.resp = 0;
        if (inst->close.buf != 0) {
            internStarRec_PAL_free(inst->close.buf);
            inst->close.buf = 0;
            inst->close.arg = 0;
        }
    }
    if (inst->connect.resp != 0 && except != inst->connect.resp) {
        if (BssPbftp_SendGCFResp(self, inst->connect.resp, "error", "BSS_PBFTP_ERROR_DEFAULT") != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbftp__RespondAllCalls(): BssPbftp__SendGCFResp() failed.");
            GCFStruct_FreeGCFStruct(inst->connect.resp);
        }
        inst->connect.resp = 0;
        if (inst->connect.buf != 0) {
            internStarRec_PAL_free(inst->connect.buf);
            inst->connect.buf = 0;
            inst->connect.arg = 0;
        }
    }
    if (inst->disconnect.resp != 0 && except != inst->disconnect.resp) {
        if (BssPbftp_SendGCFResp(self, inst->disconnect.resp, "error", "BSS_PBFTP_ERROR_DEFAULT") != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbftp__RespondAllCalls(): BssPbftp__SendGCFResp() failed.");
            GCFStruct_FreeGCFStruct(inst->disconnect.resp);
        }
        inst->disconnect.resp = 0;
        if (inst->disconnect.buf != 0) {
            internStarRec_PAL_free(inst->disconnect.buf);
            inst->disconnect.buf = 0;
            inst->disconnect.arg = 0;
        }
    }
    if (inst->pull.resp != 0 && except != inst->pull.resp) {
        if (BssPbftp_SendGCFResp(self, inst->pull.resp, "error", "BSS_PBFTP_ERROR_DEFAULT") != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbftp__RespondAllCalls(): BssPbftp__SendGCFResp() failed.");
            GCFStruct_FreeGCFStruct(inst->pull.resp);
        }
        inst->pull.resp = 0;
        if (inst->pull.buf != 0) {
            internStarRec_PAL_free(inst->pull.buf);
            inst->pull.buf = 0;
            inst->pull.arg = 0;
        }
    }
    if (inst->abort.resp != 0 && except != inst->abort.resp) {
        if (BssPbftp_SendGCFResp(self, inst->abort.resp, "error", "BSS_PBFTP_ERROR_DEFAULT") != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbftp__RespondAllCalls(): BssPbftp__SendGCFResp() failed.");
            GCFStruct_FreeGCFStruct(inst->abort.resp);
        }
        inst->abort.resp = 0;
        if (inst->abort.buf != 0) {
            internStarRec_PAL_free(inst->abort.buf);
            inst->abort.buf = 0;
            inst->abort.arg = 0;
        }
    }
    if (inst->readResp != 0 && except != inst->readResp) {
        if (GCFStruct_AppendStringFV(inst->readResp, "data", "") != 0) {
            CDispatcher_SendError2Router(self->owner,
                "BssPbftp__RespondAllCalls(): GCFStruct_AppendStringFV() failed.");
            GCFStruct_FreeGCFStruct(inst->readResp);
        } else if (BssPbftp_SendGCFResp(self, inst->readResp, "error", "READ_ERROR_DEFAULT") != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbftp__RespondAllCalls(): BssPbftp__SendGCFResp() failed.");
            GCFStruct_FreeGCFStruct(inst->readResp);
        }
        inst->readResp = 0;
        internStarRec_PAL_free(inst->readBuf);
        inst->readBuf = 0;
    }
    inst->fb30 = 0;
    inst->fc0 = 0;
}
