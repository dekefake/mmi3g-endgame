/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB_Opp {
    int state;
    int busy;
    int pending;
    char pad0c[0x1c - 0x0c];
    int objType;
    char name[0xa0 - 0x20];
    int length;
    int type;
    char pada8[0xb0 - 0xa8];
    int done;
    char entry[0x4188 - 0xb4];
    int count;
};

struct Phonebook {
    void *owner;
    char pad004[0x54 - 0x004];
    int codec;
    char pad058[0x5c - 0x058];
    int fbus;
    char pad060[0xbc - 0x060];
    int oppOpen;
    char padc0[0xc8 - 0xc0];
    int phase;
    char padcc[0xd8 - 0xcc];
    int handle;
    int oppState;
    char pade0[0xe8 - 0xe0];
    unsigned int rxCount;
    int rxSize;
    char padf0[0x128 - 0xf0];
    const char *readName;
};

struct PB_OppEvnt {
    struct Phonebook *m;
    struct PB_Opp *opp;
    const char *name;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int DataAccess_BssServiceRead_SendCall(struct Phonebook *da, int codec, const char *pSysCallName) __asm__("FUN_080bad5c");
int DataAccess_SendEvnt_OppInfo(struct Phonebook *m, int handle, int objType, const char *objectName,
                                int length, unsigned int index) __asm__("FUN_080bb9f4");
int DataAccess_SendEvnt_OppData(struct Phonebook *m, int status, void *pOppObject, const char *pData,
                                unsigned int dataLen) __asm__("FUN_080bbbb4");
int DataAccess_Handle_PBEntryEvent(struct Phonebook *da, int type, int entry, unsigned int index, int arg)
    __asm__("FUN_08069a7c");

void DataAccess_Phonebook_OppEvntPullCB(struct PB_OppEvnt *ctx, int status) __asm__("FUN_080ba29c");

void DataAccess_Phonebook_OppEvntPullCB(struct PB_OppEvnt *ctx, int status)
{
    int r;
    int r2;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (ctx->name == 0)
            CDispatcher_SendError2Router(ctx->m->owner,
                "DataAccess_Phonebook_OppEvntPullCB(): invalid Parameter [pEvntName]");
        else if (ctx->opp == 0)
            CDispatcher_SendError2Router(ctx->m->owner,
                "DataAccess_Phonebook_OppEvntPullCB(): invalid Parameter [pOppObject]");
        else if (ctx->opp->name == 0)
            CDispatcher_SendError2Router(ctx->m->owner,
                "DataAccess_Phonebook_OppEvntPullCB(): invalid Parameter [objectName]");
        else if (ctx->m->oppOpen != 1 || ctx->m->oppState != 3)
            CDispatcher_SendError2Router(ctx->m->owner, "DataAccess_Phonebook_OppEvntPullCB(): OPP-Service not open");
        else if (status == 1) {
            if ((r = StarRec_PAL_strcmp("VCARD_EV_OPP_PULLSTART", ctx->name)) == 0) {
                ctx->opp->state = status;
                ctx->m->rxCount = r;
                ctx->m->rxSize = r;
                ctx->opp->count = r;
                if (ctx->opp->done == 1 && ctx->opp->pending == 0 && ctx->opp->busy == 0) {
                    if (DataAccess_BssServiceRead_SendCall(ctx->m, ctx->m->codec, ctx->m->readName) != 0)
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataAccess_Phonebook_OppEvntPullCB(), DataAccess_BssServiceRead_SendCall(OppRead) failed.");
                    else
                        ctx->opp->busy = status;
                }
                if (ctx->m->fbus == 0 && ctx->opp->name != 0) {
                    if (DataAccess_SendEvnt_OppInfo(ctx->m, ctx->m->handle, ctx->opp->objType, ctx->opp->name,
                                                    ctx->opp->length, ctx->m->rxCount) != 0)
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataAccess_Phonebook_OppEvntPullCB(): function call DataAccess_SendEvnt_OppInfo() failed.");
                }
                ctx->m->phase = 12;
            } else if ((r2 = StarRec_PAL_strcmp("VCARD_EV_OPP_PULLCOMPLETE", ctx->name)) == 0) {
                if (ctx->opp->state == 1) {
                    ctx->opp->state = r2;
                    if (ctx->opp->type == 0) {
                        if (ctx->m->fbus == 0) {
                            if (DataAccess_SendEvnt_OppData(ctx->m, 3, ctx->opp, ctx->opp->name,
                                                            StarRec_PAL_strlen(ctx->opp->name)) != 0)
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "DataAccess_Phonebook_OppEvntPullCB(): function call DataAccess_SendEvnt_OppData() failed.");
                        } else if (DataAccess_Handle_PBEntryEvent(ctx->m, 2, 0, ctx->m->rxCount, r2) != 0)
                            CDispatcher_SendError2Router(ctx->m->owner,
                                "sDataAccess_ProtocolCallback(), function call DataAccess_Handle_PBEntryEvent() failed");
                    } else if (ctx->opp->type == 1) {
                        if (ctx->m->fbus == 0) {
                            if (DataAccess_SendEvnt_OppData(ctx->m, 1, ctx->opp, ctx->opp->name,
                                                            StarRec_PAL_strlen(ctx->opp->name)) != 0)
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "DataAccess_Phonebook_OppEvntPullCB(): function call DataAccess_SendEvnt_OppData() failed.");
                        } else if (DataAccess_Handle_PBEntryEvent(ctx->m, 2, 0, ctx->m->rxCount, r2) != 0)
                            CDispatcher_SendError2Router(ctx->m->owner,
                                "sDataAccess_ProtocolCallback(), function call DataAccess_Handle_PBEntryEvent() failed");
                    } else {
                        if (ctx->m->fbus == 0) {
                            if (DataAccess_SendEvnt_OppData(ctx->m, 4, ctx->opp, ctx->opp->name,
                                                            StarRec_PAL_strlen(ctx->opp->name)) != 0)
                                CDispatcher_SendError2Router(ctx->m->owner,
                                    "DataAccess_Phonebook_OppEvntPullCB(): function call DataAccess_SendEvnt_OppData() failed.");
                        } else if (DataAccess_Handle_PBEntryEvent(ctx->m, 2, 0, ctx->m->rxCount, r2) != 0)
                            CDispatcher_SendError2Router(ctx->m->owner,
                                "sDataAccess_ProtocolCallback(), function call DataAccess_Handle_PBEntryEvent() failed");
                    }
                    ctx->m->phase = 11;
                }
            }
        } else if (status == 2)
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataAccess_Phonebook_OppEvntPullCB(), event <DataAccess> DATA_ACCESS_EV_OPP_PUSHSTART  aborted.");
        else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataAccess_Phonebook_OppEvntPullCB(), event <DataAccess> DATA_ACCESS_EV_PULL_COMPLETE discarded.");
    }
    internStarRec_PAL_free(ctx);
}
