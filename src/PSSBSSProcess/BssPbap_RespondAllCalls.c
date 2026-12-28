/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssPbap {
    void *owner;
};

struct BssPbapCall {
    void *resp;
    void *arg;
    void *buf;
};

struct BssPbapInst {
    struct BssPbap *self;
    char pad4[0x18 - 0x4];
    struct BssPbapCall open;
    char pad24[0x54 - 0x24];
    struct BssPbapCall close;
    char pad60[0x90 - 0x60];
    struct BssPbapCall connect;
    char pad9C[0xcc - 0x9c];
    struct BssPbapCall disconnect;
    char padD8[0x108 - 0xd8];
    struct BssPbapCall abort;
    char pad114[0x144 - 0x114];
    void *readResp;
    char pad148[0x16c - 0x148];
    void *readBuf;
    char pad170[0x180 - 0x170];
    struct BssPbapCall pullPhoneBook;
    char pad18C[0x1bc - 0x18c];
    struct BssPbapCall pullvCardListing;
    char pad1C8[0x1f8 - 0x1c8];
    struct BssPbapCall pullvCardEntry;
    char pad204[0x234 - 0x204];
    struct BssPbapCall setPhoneBook;
    char pad240[0x2ac - 0x240];
    int f2ac;
    char pad2B0[0xd1c - 0x2b0];
    int fd1c;
};

int BssPbap_SendGCFResp(struct BssPbap *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081bb844");
int GCFStruct_AppendStringFV(void *resp, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

void BssPbap_RespondAllCalls(struct BssPbapInst *inst, void *except) __asm__("FUN_081bb8b4");

void BssPbap_RespondAllCalls(struct BssPbapInst *inst, void *except)
{
    struct BssPbap *self = inst->self;

    if (inst->open.resp != 0 && except != inst->open.resp) {
        if (BssPbap_SendGCFResp(self, inst->open.resp, "result", "BSS_PBAP_ERROR_DEFAULT") != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbap__RespondAllCalls(): BssPbap__SendGCFResp() failed.");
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
        if (BssPbap_SendGCFResp(self, inst->close.resp, "result", "BSS_PBAP_ERROR_DEFAULT") != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbap__RespondAllCalls(): BssPbap__SendGCFResp() failed.");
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
        if (BssPbap_SendGCFResp(self, inst->connect.resp, "result", "BSS_PBAP_ERROR_DEFAULT") != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbap__RespondAllCalls(): BssPbap__SendGCFResp() failed.");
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
        if (BssPbap_SendGCFResp(self, inst->disconnect.resp, "result", "BSS_PBAP_ERROR_DEFAULT") != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbap__RespondAllCalls(): BssPbap__SendGCFResp() failed.");
            GCFStruct_FreeGCFStruct(inst->disconnect.resp);
        }
        inst->disconnect.resp = 0;
        if (inst->disconnect.buf != 0) {
            internStarRec_PAL_free(inst->disconnect.buf);
            inst->disconnect.buf = 0;
            inst->disconnect.arg = 0;
        }
    }
    if (inst->pullPhoneBook.resp != 0 && except != inst->pullPhoneBook.resp) {
        if (BssPbap_SendGCFResp(self, inst->pullPhoneBook.resp, "result", "BSS_PBAP_ERROR_DEFAULT") != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbap__RespondAllCalls(): BssPbap__SendGCFResp() failed.");
            GCFStruct_FreeGCFStruct(inst->pullPhoneBook.resp);
        }
        inst->pullPhoneBook.resp = 0;
        if (inst->pullPhoneBook.buf != 0) {
            internStarRec_PAL_free(inst->pullPhoneBook.buf);
            inst->pullPhoneBook.buf = 0;
            inst->pullPhoneBook.arg = 0;
        }
    }
    if (inst->pullvCardListing.resp != 0 && except != inst->pullvCardListing.resp) {
        if (BssPbap_SendGCFResp(self, inst->pullvCardListing.resp, "result", "BSS_PBAP_ERROR_DEFAULT") != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbap__RespondAllCalls(): BssPbap__SendGCFResp() failed.");
            GCFStruct_FreeGCFStruct(inst->pullvCardListing.resp);
        }
        inst->pullvCardListing.resp = 0;
        if (inst->pullvCardListing.buf != 0) {
            internStarRec_PAL_free(inst->pullvCardListing.buf);
            inst->pullvCardListing.buf = 0;
            inst->pullvCardListing.arg = 0;
        }
    }
    if (inst->pullvCardEntry.resp != 0 && except != inst->pullvCardEntry.resp) {
        if (BssPbap_SendGCFResp(self, inst->pullvCardEntry.resp, "result", "BSS_PBAP_ERROR_DEFAULT") != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbap__RespondAllCalls(): BssPbap__SendGCFResp() failed.");
            GCFStruct_FreeGCFStruct(inst->pullvCardEntry.resp);
        }
        inst->pullvCardEntry.resp = 0;
        if (inst->pullvCardEntry.buf != 0) {
            internStarRec_PAL_free(inst->pullvCardEntry.buf);
            inst->pullvCardEntry.buf = 0;
            inst->pullvCardEntry.arg = 0;
        }
    }
    if (inst->setPhoneBook.resp != 0 && except != inst->setPhoneBook.resp) {
        if (BssPbap_SendGCFResp(self, inst->setPhoneBook.resp, "result", "BSS_PBAP_ERROR_DEFAULT") != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbap__RespondAllCalls(): BssPbap__SendGCFResp() failed.");
            GCFStruct_FreeGCFStruct(inst->setPhoneBook.resp);
        }
        inst->setPhoneBook.resp = 0;
        if (inst->setPhoneBook.buf != 0) {
            internStarRec_PAL_free(inst->setPhoneBook.buf);
            inst->setPhoneBook.buf = 0;
            inst->setPhoneBook.arg = 0;
        }
    }
    if (inst->abort.resp != 0 && except != inst->abort.resp) {
        if (BssPbap_SendGCFResp(self, inst->abort.resp, "result", "BSS_PBAP_ERROR_DEFAULT") != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbap__RespondAllCalls(): BssPbap__SendGCFResp() failed.");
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
            CDispatcher_SendError2Router(self->owner, "BssPbap__RespondAllCalls(): GCFStruct_AppendStringFV() failed.");
            GCFStruct_FreeGCFStruct(inst->readResp);
        } else if (BssPbap_SendGCFResp(self, inst->readResp, "error", "READ_ERROR_DEFAULT") != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbap__RespondAllCalls(): BssPbap__SendGCFResp() failed.");
            GCFStruct_FreeGCFStruct(inst->readResp);
        }
        inst->readResp = 0;
        internStarRec_PAL_free(inst->readBuf);
        inst->readBuf = 0;
    }
    inst->fd1c = 0;
    inst->f2ac = 0;
}
