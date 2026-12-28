/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD_Opp {
    int state;
    int busy;
    int pending;
    char pad0c[0x20 - 0x0c];
    char name[0xa4 - 0x20];
    int type;
    char pada8[0xb0 - 0xa8];
    int done;
    char entry[0x4188 - 0xb4];
    int count;
};

struct DeviceData {
    void *owner;
    char pad004[0x54 - 0x004];
    int codec;
    char pad058[0xbc - 0x058];
    int oppOpen;
    char padc0[0xc8 - 0xc0];
    int phase;
    char padcc[0xdc - 0xcc];
    int oppState;
    char pade0[0xe8 - 0xe0];
    int rxCount;
    int rxSize;
    char padf0[0x128 - 0xf0];
    const char *readName;
};

struct DD_OppEvnt {
    struct DeviceData *m;
    struct DD_Opp *opp;
    const char *name;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int DataAccess_BssServiceRead_SendCall(struct DeviceData *da, int codec, const char *pSysCallName) __asm__("FUN_080bad5c");
int DataAccess_DeviceData_VCEntryEvent(struct DeviceData *m, int id, int a, int b, int status, int c, void *entry)
    __asm__("FUN_08068744");

void DataAccess_DeviceData_OppEvntPullCB(struct DD_OppEvnt *ctx, int status) __asm__("FUN_08069c78");

void DataAccess_DeviceData_OppEvntPullCB(struct DD_OppEvnt *ctx, int status)
{
    int r;
    int r2;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (ctx->name == 0)
            CDispatcher_SendError2Router(ctx->m->owner,
                "DataAccess_DeviceData_OppEvntPullCB(): invalid Parameter [pEvntName]");
        else if (ctx->opp == 0)
            CDispatcher_SendError2Router(ctx->m->owner,
                "DataAccess_DeviceData_OppEvntPullCB(): invalid Parameter [pOppObject]");
        else if (ctx->opp->name == 0)
            CDispatcher_SendError2Router(ctx->m->owner,
                "DataAccess_DeviceData_OppEvntPullCB(): invalid Parameter [objectName]");
        else if (ctx->m->oppOpen != 1 || ctx->m->oppState != 3)
            CDispatcher_SendError2Router(ctx->m->owner, "DataAccess_DeviceData_OppEvntPullCB(): OPP-Service not open");
        else if (status == 1) {
            if ((r = StarRec_PAL_strcmp("VCARD_EV_OPP_PULLSTART", ctx->name)) == 0) {
                ctx->opp->state = status;
                ctx->m->rxCount = r;
                ctx->m->rxSize = r;
                ctx->opp->count = r;
                if (ctx->opp->done == 1 && ctx->opp->pending == 0 && ctx->opp->busy == 0) {
                    if (DataAccess_BssServiceRead_SendCall(ctx->m, ctx->m->codec, ctx->m->readName) != 0)
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataAccess_DeviceData_OppEvntPullCB(), DataAccess_BssServiceRead_SendCall(OppRead) failed.");
                    else
                        ctx->opp->busy = status;
                }
                ctx->m->phase = 12;
            } else if ((r2 = StarRec_PAL_strcmp("VCARD_EV_OPP_PULLCOMPLETE", ctx->name)) == 0) {
                if (ctx->opp->state == 1) {
                    ctx->opp->state = r2;
                    if (ctx->opp->type == 0)
                        r = DataAccess_DeviceData_VCEntryEvent(ctx->m, -1, 2, 38, status, r2, ctx->opp->entry);
                    else if (ctx->opp->type == 1)
                        r = DataAccess_DeviceData_VCEntryEvent(ctx->m, -1, 0, 39, status, r2, ctx->opp->entry);
                    else
                        r = DataAccess_DeviceData_VCEntryEvent(ctx->m, -1, 0, 40, status, r2, ctx->opp->entry);
                    if (r != 0)
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataAccess_DeviceData_OppEvntPullCB(), function call DataAccess_DeviceData_VCEntryEvent() failed");
                    ctx->m->phase = 11;
                }
            }
        } else if (status == 2)
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataAccess_DeviceData_OppEvntPullCB(), event <DataAccess> DATA_ACCESS_EV_OPP_PUSHSTART  aborted.");
        else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataAccess_DeviceData_OppEvntPullCB(), event <DataAccess> DATA_ACCESS_EV_PULL_COMPLETE discarded.");
    }
    internStarRec_PAL_free(ctx);
}
