/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

unsigned int StarRec_PAL_strlen(const char *s);
int StarRec_PAL_strcmp(const char *a, const char *b);
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n);
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n);
void *internStarRec_PAL_malloc(unsigned int n);
void internStarRec_PAL_free(void *p);
int MsgQueue_SendMsg(void *queue, const char *msg, int prio);
int MsgQueue_ReceiveMsg(void *queue, char **msg);
int MsgQueue_ReceiveMsg_by_Prio(void *queue, char **msg, int prio);

struct GdmHandler gdm_handlers[9] = {
    { 0, "REGS", 0 },
    { 0, "GDM_RUN", GcfGdm_CallRun },
    { 0, "GDM_DEBUG_RUN", GcfGdm_CallDebugRun },
    { 0, "GDM_SetBreakpoint", GcfGdm_CallSetBreakpoint },
    { 0, "GDM_DelBreakpoint", GcfGdm_CallDelBreakpoint },
    { 0, "GDM_GetVariable", GcfGdm_CallGetVariable },
    { 0, "GDM_GetVersion", GcfGdm_CallGetVersion },
    { 0, "GDM_GetDlgVerInfo", GcfGdm_CallGetDlgVerInfo },
    { 0, "REGF", 0 },
};

static int GcfGdm_Timeouts(struct GdmChan *c)
{
    int done = 0;
    struct GdmPending *p = 0;
    dynstring_t *ds = 0;
    struct Gdm *gdm = 0;
    char **name = 0;
    struct GdmData *d;
    int t;

    if (c == 0) {
        done = 0;
    } else {
        d = c->ctx;
        GcfGdmData_GetGdm(d, &gdm);
        GcfGdmData_GetName(d, &name);
        GcfGdmData_GetPending(d, &p);
        for (; p != 0; p = p->next) {
            if (p->id <= -1)
                continue;
            t = p->timeout;
            if (t == -1)
                continue;
            if (t <= 1000)
                p->timeout = 0;
            else
                p->timeout = t - 1000;
            if (p->timeout != 0)
                continue;
            if (dynstring_init(&ds) == 0) {
                if (dynstring_append(ds,
                    " \"CALL  %s:%d  %s\" Timeout detected, using default values to answer the call.", *name, p->id,
                    p->name) == 0)
                    GcfGdm_Error(c, ds->str);
                if (dynstring_reset(ds) == 0 && dynstring_append(ds, "ABRT %s:%d %s;", *name, p->id, p->name) == 0)
                    GcfGdm_Send(c, ds->str);
                dynstring_deInit(&ds);
            }
            if (gdm != 0)
                done = GDM_FinishCall(gdm, p->id) == 0;
            p->id = -1;
            if (p->name != 0) {
                internStarRec_PAL_free(p->name);
                p->name = 0;
            }
        }
    }
    return done;
}

static int GcfGdm_Internal(struct GdmChan *c, char *msg)
{
    void *reply = 0;
    unsigned int mode = 0;
    int ret = 1;
    char *m = 0;
    dynstring_t *ds = 0;
    char **name = 0;
    struct GdmData *d;
    unsigned int n;

    if (c == 0 || msg == 0) {
        ret = 1;
    } else {
        d = c->ctx;
        GcfGdmData_GetReplyQueue(d, &reply);
        GcfGdmData_GetName(d, &name);
        if (StarRec_PAL_strcmp("INTERNAL_STATE_INIT;", msg) == 0) {
            GcfGdmData_GetMode(d, &mode);
            if (mode > 1) {
                GcfGdmData_SetDebugWait(d, 0);
                GcfGdm_Reset(c);
                GcfGdm_SetStateName(c, "OK");
            }
            n = StarRec_PAL_strlen("INTERNAL_STATE_INIT_DONE;") + 1;
            m = internStarRec_PAL_malloc(n);
            if (m != 0 && StarRec_PAL_strncpy(m, "INTERNAL_STATE_INIT_DONE;", n) != 0)
                MsgQueue_SendMsg(reply, m, 256);
            ret = 1;
        } else if (StarRec_PAL_strcmp("INTERNAL_SEND_RACK;", msg) == 0) {
            if (dynstring_init(&ds) == 0) {
                if (dynstring_append(ds, "CTRL RACK %s;", *name) == 0)
                    GcfGdm_Send(c, ds->str);
                dynstring_deInit(&ds);
            }
        } else if (StarRec_PAL_strcmp("INTERNAL_TIMER;", msg) == 0) {
            ret = GcfGdm_Timeouts(c) == 1 ? 2 : 1;
        }
    }
    return ret;
}

static int GcfGdm_MatchResponse(struct GdmChan *c, char *msg, int *id)
{
    struct GCFStruct *hdr = 0;
    int matched = 0;
    int found = 0;
    dynstring_t *ds = 0;
    struct GdmPending *p = 0;
    void *parser = 0;
    struct GdmData *d = c->ctx;

    GcfGdmData_GetThreadParser(d, &parser);
    if (GCFParse_ParseHeader(parser, msg, &hdr) != 0) {
        GcfGdm_Error(c, "Failed to parse response");
    } else {
        GcfGdmData_GetPending(d, &p);
        for (; p != 0 && !matched; p = p->next) {
            if (p->id == hdr->id) {
                if (StarRec_PAL_strcmp(p->name, *hdr->from) == 0) {
                    *id = p->id;
                    internStarRec_PAL_free(p->name);
                    p->name = 0;
                    p->timeout = 0;
                    p->id = -1;
                    matched = 1;
                } else {
                    matched = 0;
                    if (dynstring_init(&ds) == 0) {
                        if (dynstring_append(ds,
                            "Invalid response for call with ID %d, expected response to %s, got response %s", p->id,
                            p->name, *hdr->from) == 0)
                            GcfGdm_Error(c, ds->str);
                        dynstring_deInit(&ds);
                    }
                }
                found = 1;
            }
        }
        if (found == 0 && dynstring_init(&ds) == 0) {
            if (dynstring_append(ds,
                " \"RESP  %s:%d  %s\" No unanswered call with ID %d found: Message will be ignored.", *hdr->to, hdr->id,
                *hdr->from, hdr->id) == 0)
                GcfGdm_Error(c, ds->str);
            dynstring_deInit(&ds);
        }
        GCFParse_FreeGCFStruct(parser, hdr);
    }
    return matched;
}

static int GcfGdm_Response(struct GdmChan *c, char *msg)
{
    int ret;
    int src;
    enum GdmError code = GDM_ERROR_NONE;
    struct Gdm *gdm = 0;
    int id = -1;

    if (c == 0 || msg == 0)
        return 2;
    GcfGdmData_GetGdm(c->ctx, &gdm);
    ret = 1;
    if (GcfGdm_MatchResponse(c, msg, &id) == 1) {
        if (GDM_ParseResult(gdm, msg, &id) != 0) {
            GDM_GetLastError(gdm, &src, &code);
            if (GcfGdm_ReportError(c, src, code) == 1)
                return 2;
        }
        ret = 1;
    }
    return ret;
}

static int GcfGdm_Event(struct GdmChan *c, char *msg)
{
    int ret = 0;
    int code = 0;
    int id = -1;
    int src = 0;
    struct Gdm *gdm = 0;

    if (c == 0 || msg == 0)
        return 2;
    GcfGdmData_GetGdm(c->ctx, &gdm);
    ret = GDM_ParseResult(gdm, msg, &id);
    if (ret != 0) {
        GDM_GetLastError(gdm, &src, (enum GdmError *)&code);
        if (GcfGdm_ReportError(c, src, code) == 1)
            return 2;
    }
    return 1;
}

static int GcfGdm_Message(struct GdmChan *c, char *msg)
{
    unsigned int mode = 0;
    int id = 0;
    int found = 0;
    int done = 0;
    struct GdmHandler *h = 0;
    int ret = 1;
    struct GCFStruct *hdr = 0;
    struct Gdm *gdm = 0;
    void *parser = 0;
    struct GdmData *d;
    int r;

    if (c == 0 || msg == 0) {
        ret = 1;
    } else {
        d = c->ctx;
        GcfGdmData_GetGdm(d, &gdm);
        GcfGdmData_GetThreadParser(d, &parser);
        r = GCFParse_ParseHeader(parser, msg, &hdr);
        if (r != 0) {
            GcfGdm_ReportError(c, 4, r);
        } else {
            switch (hdr->type) {
            case GCF_CALL:
            case GCF_ABRT:
                GcfGdmData_GetCalls(d, &h);
                GcfGdmData_GetCallId(d, *hdr->to, &id);
                for (; StarRec_PAL_strncmp("REGF", h->name, 4) != 0 && found != 1; h++) {
                    if (id == h->id && StarRec_PAL_strcmp(*hdr->to, h->name) == 0) {
                        ret = h->fn(c, msg, hdr);
                        found = 1;
                    }
                }
                break;
            case GCF_RESP:
                GcfGdmData_GetMode(d, &mode);
                if (mode > 1) {
                    if (GDM_IsDebugCall(gdm, *hdr->from, &done) == 0 && done == 1)
                        GcfGdmData_SetDebugWait(d, 0);
                    if (GcfGdm_Response(c, msg) == 1)
                        ret = 2;
                }
                break;
            case GCF_EVNT:
                GcfGdmData_GetMode(d, &mode);
                if (mode > 1) {
                    if (GcfGdm_Event(c, msg) == 1)
                        ret = 2;
                }
                break;
            case 0:
            case GCF_CTRL:
                ret = 1;
                break;
            }
            GCFParse_FreeGCFStruct(parser, hdr);
        }
    }
    return ret;
}

static int GcfGdm_Run(struct GdmChan *c)
{
    char *msg = 0;
    enum GdmCmd kind = GDM_CMD_CALL;
    int slot = 0;
    int ret = 1;
    int timeout = 0;
    int r = 0;
    int src = 0;
    enum GdmError code = GDM_ERROR_NONE;
    struct Gdm *gdm = 0;
    char **name = 0;
    struct GdmData *d;

    if (c == 0) {
        ret = 2;
    } else {
        d = c->ctx;
        GcfGdmData_GetGdm(d, &gdm);
        GcfGdmData_GetName(d, &name);
        r = GDM_BuildCommand(gdm, *name, &msg, &kind, &slot, &timeout);
        if (r != 0) {
            if (GDM_GetLastError(gdm, &src, &code) != 0)
                ret = 2;
            else if (GcfGdm_ReportError(c, src, code) == 1)
                ret = 2;
            else
                r = 0;
        }
        if (r == 0) {
            switch (kind) {
            case GDM_CMD_ABORT:
                if (GcfGdm_Send(c, msg) != 0)
                    GcfGdm_SendError(c, 0, 24, 0);
                r = GDM_FreeMsg(&msg);
                if (r != 0)
                    GcfGdm_SendError(c, 0, r, 0);
                ret = 1;
                break;
            case GDM_CMD_RESET:
                GcfGdm_Reset(c);
                if (GcfGdm_SetStateName(c, "OK") != 0)
                    GcfGdm_SendError(c, 0, 24, 0);
                ret = 0;
                break;
            case GDM_CMD_END:
                ret = 0;
                break;
            case GDM_CMD_CALL:
                GcfGdm_AddPending(c, msg, timeout);
                if (GcfGdm_Send(c, msg) != 0)
                    GcfGdm_SendError(c, 0, 24, 0);
                r = GDM_FreeMsg(&msg);
                if (r != 0)
                    GcfGdm_SendError(c, 0, r, 0);
                ret = 1;
                break;
            case GDM_CMD_DEBUG:
                GcfGdmData_SetDebugWait(d, 1);
                GcfGdm_AddPending(c, msg, timeout);
                if (GcfGdm_Send(c, msg) != 0)
                    GcfGdm_SendError(c, 0, 24, 0);
                r = GDM_FreeMsg(&msg);
                if (r != 0)
                    GcfGdm_SendError(c, 0, r, 0);
                ret = 1;
                break;
            case GDM_CMD_NONE:
                ret = 1;
                break;
            default:
                ret = 1;
                break;
            }
        }
    }
    return ret;
}

static int GcfGdm_CompareInternal(const char *msg)
{
    if (msg == 0)
        return 1;
    return StarRec_PAL_strncmp("INTERNAL_", msg, 9);
}

void *GcfGdm_ChanThread(void *arg)
{
    int ret;
    struct GdmChan *c;
    struct GdmDisp *disp = 0;
    char *msg = 0;
    unsigned int mode = 0;
    void *queue = 0;
    int r = 0;
    int busy = 0;
    struct GdmData *d = 0;
    struct MsgQueueStatus st;
    int run;
    int step;
    int more;

    if (arg != 0) {
        c = arg;
        d = c->ctx;
        GcfGdmData_GetQueue(d, &queue);
        GcfGdmData_SetCalls(d, gdm_handlers);
        GcfGdmData_SetMode(d, 1);
        do {
            msg = 0;
            GcfGdmData_GetDebugWait(d, &busy);
            if (busy == 1)
                r = MsgQueue_ReceiveMsg_by_Prio(queue, &msg, 255);
            else
                r = MsgQueue_ReceiveMsg(queue, &msg);
            if (r == 0 && msg != 0) {
                if (GcfGdm_CompareInternal(msg) == 0) {
                    ret = GcfGdm_Internal(c, msg);
                    internStarRec_PAL_free(msg);
                    msg = 0;
                } else {
                    ret = GcfGdm_Message(c, msg);
                    GcfGdmData_GetDisp(d, &disp);
                    disp->free(disp, msg);
                }
                GcfGdmData_GetMode(d, &mode);
                if (ret == 2) {
                    for (run = mode > 1; run; run = st.count > 0) {
                        step = GcfGdm_Run(c);
                        more = MsgQueue_GetStatus(queue, &st) == 0;
                        more = -more & step;
                        if (more != 1)
                            break;
                    }
                }
            } else {
                ret = 0;
            }
        } while (ret != 0);
    }
    GcfGdmData_SetMode(d, 0);
    return 0;
}
