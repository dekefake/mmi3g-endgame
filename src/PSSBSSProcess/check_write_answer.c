/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Dun {
    void *owner;
};

struct DunChannel {
    char name[0x44];
    char peer[0x48];
    int writeId;
    int writeDone;
};

struct GCFResp {
    char pad0[8];
    int id;
    const char **sender;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");

int check_write_answer(struct GCFResp *resp, struct Dun *m, struct DunChannel *c) __asm__("FUN_081669f0");

int check_write_answer(struct GCFResp *resp, struct Dun *m, struct DunChannel *c)
{
    int ret = 0;
    const char *error;

    if (m != 0) {
        if (resp == 0)
            CDispatcher_SendError2Router(m->owner, "check_write_answer(), invalid parameter\"pRespGCFStruct\".");
        else if (StarRec_PAL_strcmp(c->peer, *resp->sender) == 0) {
            error = 0;
            if (c->writeId != resp->id)
                CDispatcher_SendError2Router(m->owner, "check_write_answer(),  rx ressponse inconsistent.");
            else if (GCFStruct_GetIdentifier(resp, "error", &error) != 0)
                CDispatcher_SendError2Router(m->owner, "check_write_answer(), GCFStruct_GetString(error).");
            else if (StarRec_PAL_strcmp(error, "WRITE_ERROR_NONE") != 0)
                CDispatcher_SendInfo2Router(m->owner, "check_write_answer(),  error.");
            else {
                ret = 1;
                c->writeDone = 1;
            }
        }
    }
    return ret;
}
