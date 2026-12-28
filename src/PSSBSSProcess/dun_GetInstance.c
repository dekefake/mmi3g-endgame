/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dun.h"

static inline struct dun *dun_Alloc(struct dun_module *m)
{
    struct dun *d = m->instances;
    int i;

    for (i = m->count - 1; i != -1; i--) {
        if (d->state == 0) {
            d->state = 1;
            dun_Reset(d);
            return d;
        }
        d++;
    }
    return 0;
}

static inline int dun_GcfHeaderCheckHandle(int *req, struct dun_module *m, int **handle)
{
    int ret = 0;

    if (*req != 1) {
        CDispatcher_SendError2Router(m->owner, "dun_checkGcfHeaderContent() : invalid message type.");
        ret = 1;
    } else if (GCFStruct_GetInteger(req, "handle", handle) != 0) {
        CDispatcher_SendError2Router(m->owner, "dun_checkGcfHeaderContent() : GCFStruct_GetInteger(handle) failed.");
        ret = 1;
    } else if (**handle <= 0 || **handle > m->count) {
        CDispatcher_SendError2Router(m->owner, "dun_checkGcfHeaderContent() : handle out of range.");
        ret = 1;
    }
    return ret;
}

struct dun *dun_GetInstance(unsigned flags, struct dun_module *m, int *req)
{
    const char *addr;
    int *handle = 0;
    struct dun *d;
    int bad;

    if (m == 0)
        bad = 1;
    else
        bad = req == 0;
    if (bad)
        return 0;
    if (flags & 8) {
        d = dun_Alloc(m);
        if (d != 0) {
            if (GCFStruct_GetString(req, "address", &addr) != 0) {
                dun_SendError(m->owner, "dun_parse_gcf : parsing BT address.");
                d->state = 0;
                return 0;
            }
            StarRec_PAL_strcpy((char *)d->ch.pad, addr);
        } else {
            dun_SendError(m->owner, "DUN : no free instance ");
        }
        return d;
    }
    if (dun_GcfHeaderCheckHandle(req, m, &handle) != 0)
        return 0;
    d = &m->instances[*handle - 1];
    if (d->state != 1) {
        dun_SendError(m->owner, "dun_parse_gcf : unknown instance");
        return 0;
    }
    if (flags & 2) {
        if (GCFStruct_GetIdentifier(req, "codec", (void **)&d->rcodec) != 0) {
            dun_SendError(m->owner, "dun_parse_gcf : parsing codec.");
            return 0;
        }
    }
    if (flags & 4) {
        if (GCFStruct_GetIdentifier(req, "codec", (void **)&d->wcodec) != 0) {
            dun_SendError(m->owner, "dun_parse_gcf : parsing codec.");
            return 0;
        }
    }
    if (flags & 1) {
        if (GCFStruct_GetString(req, "data", (const char **)&d->ch.answer) != 0) {
            dun_SendError(m->owner, "dun_parse_gcf : parsing data.");
            return 0;
        }
    }
    return d;
}
