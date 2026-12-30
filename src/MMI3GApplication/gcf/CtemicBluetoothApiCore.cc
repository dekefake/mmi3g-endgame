/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBTrace.h"
#include "CHBString.h"

extern const CHBTraceInfo g_btApiTrace __asm__("d_09d83528");
extern const char g_btMsgSendFailed[] __asm__("s_099e8084");
extern const char g_btMsgReleaseFailed[] __asm__("s_099e80d4");
extern const char g_btMsgOpenFailed[] __asm__("s_099e7f94");
extern const char g_btMsgSetParamFailed[] __asm__("s_099e7fe0");
extern const char g_btMsgBadParamKind[] __asm__("s_099e8040");
extern const char g_btMsgBadParseKind[] __asm__("s_099e7efc");
extern const char g_btMsgParseFailed[] __asm__("s_099e7f3c");
extern const char g_btErrCodeField[] __asm__("s_099e7e74");
extern const char g_btErrCodeUnknown[] __asm__("s_099e7e7c");
extern const char g_btErrCodeReadFailed[] __asm__("s_099e7ec4");
extern const char g_btMapMsgInfo[] __asm__("s_099e8128");
extern const char g_btMapNullSrc[] __asm__("s_099e8158");
extern const char g_btMapNullEv[] __asm__("s_099e819c");
extern const char g_btMapNullCtx[] __asm__("s_099e81dc");
extern const char g_btMapKindResponse[] __asm__("s_099e8238");
extern const char g_btMapKindInd[] __asm__("s_099e8248");
extern const char g_btMapNullName[] __asm__("s_099e8258");
extern const char g_btMapHandlerFailed[] __asm__("s_099e82a0");

struct SBtGcfParam {
    const char *m_name;
    int m_kind;
    int m_value;
    int m_intVal;
};
struct SBtIntMapEntry {
    int m_key;
    int m_value;
};
struct SBtStrMapEntry {
    int m_value;
    const char *m_name;
};
struct SBtHandlerMapEntry {
    const char *m_name;
    int m_handler;
};
struct SBtGcfEvent {
    int m_kind;
    int m_pad4[2];
    const char **m_responseNames;
    int m_pad16;
    const char *m_indName;
};
class IBtEventSource {
public:
    virtual void *getContext();
};
class IBtMessageSender {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int putMessage(int *msg, int cookie);
};

extern const SBtStrMapEntry g_btBssErrorTable[] __asm__("d_099e8a0c");
extern const SBtHandlerMapEntry g_btRespHandlerTable[] __asm__("d_099e876c");
extern const SBtHandlerMapEntry g_btIndHandlerTable[] __asm__("d_099e881c");

int btReleaseGcfMsg(int *msg) __asm__("FUN_0804ad68");
int *btOpenGcfMsg(void *self, const char *tag) __asm__("FUN_089eb664");
int btSetGcfIdent(int *msg, const char *name, int val) __asm__("FUN_0804ac34");
int btSetGcfString(int *msg, const char *name, int val) __asm__("FUN_08048c60");
int btSetGcfInt(int *msg, const char *name, int val) __asm__("FUN_08049964");
int btGetGcfIdent(void *msg, const char *name, int *val) __asm__("FUN_0804beb0");
int btGetGcfIdentStr(void *msg, const char *name, const char **val) __asm__("FUN_0804beb0");
int btGetGcfString(void *msg, const char *name, int *val) __asm__("FUN_0804b874");
int btGetGcfInt(void *msg, const char *name, int **val) __asm__("FUN_0804cd3c");
int btStrCmp(const char *a, const char *b) __asm__("FUN_0804bcd4");

int btSendGcfMsg(IBtMessageSender *self, int *msg, int cookie, const char *tag, int *outId) __asm__("FUN_09229a34");
int btBuildGcfMsg(void *self, int **outMsg, const char *tag, SBtGcfParam *params, unsigned count) __asm__("FUN_09229914");
int btQueryGcf(void *self, int cookie, const char *tag, SBtGcfParam *params, unsigned count) __asm__("FUN_09229adc");
int btLookupIntMap(int key, const SBtIntMapEntry *table, int count) __asm__("FUN_092294ec");
int btParseGcfParams(void *msg, SBtGcfParam *params, unsigned count) __asm__("FUN_09229828");
int btLookupStrMap(const char *name, int defVal, const SBtStrMapEntry *table, int count, int *found) __asm__("FUN_0922951c");
void btParseBssErrorCode(void *msg, int *outCode) __asm__("FUN_09229784");
int btFindGcfHandlerRaw(const char *name, int which) __asm__("FUN_09229b30");
typedef int (*BtGcfHandlerFn)(void *ctx, int errCode, int cookie, SBtGcfEvent *ev);
BtGcfHandlerFn btFindGcfHandler(const char *name, int which) __asm__("FUN_09229b30");
void btMapGcfMessage(void *self, IBtEventSource *src, CHBString *msgName, SBtGcfEvent *ev, int cookie) __asm__("FUN_09229b9c");

int btSendGcfMsg(IBtMessageSender *self, int *msg, int cookie, const char *tag, int *outId)
{
    CHBTrace trace(&g_btApiTrace);
    int ok = 1;
    if (!self->putMessage(msg, cookie)) {
        trace.warning(g_btMsgSendFailed, tag);
        ok = 0;
    } else if (((outId != 0) & (msg != 0)) != 0)
        *outId = msg[2];
    if (btReleaseGcfMsg(msg))
        trace.warning(g_btMsgReleaseFailed, tag);
    return ok;
}

int btQueryGcf(void *self, int cookie, const char *tag, SBtGcfParam *params, unsigned count)
{
    int *msg;
    if (btBuildGcfMsg(self, &msg, tag, params, count) == 1)
        return btSendGcfMsg((IBtMessageSender *)self, msg, cookie, tag, 0);
    return 0;
}

int btLookupIntMap(int key, const SBtIntMapEntry *table, int count)
{
    if (table)
        for (int i = 0; i < count; i++)
            if (table[i].m_key == key)
                return table[i].m_value;
    return 0;
}

int btBuildGcfMsg(void *self, int **outMsg, const char *tag, SBtGcfParam *params, unsigned count)
{
    CHBTrace trace(&g_btApiTrace);
    int err = 0;
    *outMsg = btOpenGcfMsg(self, tag);
    if (!*outMsg) {
        trace.warning(g_btMsgOpenFailed, tag);
        return 0;
    }
    for (unsigned i = 0; i < count; i++) {
        switch (params[i].m_kind) {
        case 1:
            err = btSetGcfIdent(*outMsg, params[i].m_name, params[i].m_value);
            break;
        case 2:
            err = btSetGcfString(*outMsg, params[i].m_name, params[i].m_value);
            break;
        case 3:
            err = btSetGcfInt(*outMsg, params[i].m_name, params[i].m_intVal);
            break;
        default:
            trace.warning(g_btMsgBadParamKind, params[i].m_kind);
            err = 2;
            break;
        }
        if (err) {
            trace.warning(g_btMsgSetParamFailed, params[i].m_name, tag, err);
            break;
        }
    }
    return err == 0;
}

int btParseGcfParams(void *msg, SBtGcfParam *params, unsigned count)
{
    CHBTrace trace(&g_btApiTrace);
    int ok = 1;
    for (unsigned i = 0; i < count; i++) {
        int r;
        switch (params[i].m_kind) {
        case 1:
            params[i].m_value = 0;
            r = btGetGcfIdent(msg, params[i].m_name, &params[i].m_value);
            break;
        case 2:
            params[i].m_value = 0;
            r = btGetGcfString(msg, params[i].m_name, &params[i].m_value);
            break;
        case 3: {
            int *p = 0;
            r = btGetGcfInt(msg, params[i].m_name, &p);
            if (p)
                params[i].m_intVal = *p;
            break;
        }
        default:
            trace.warning(g_btMsgBadParseKind, params[i].m_kind);
            r = 2;
            break;
        }
        if (r) {
            trace.warning(g_btMsgParseFailed, params[i].m_name, r);
            ok = 0;
        }
    }
    return ok;
}

int btLookupStrMap(const char *name, int defVal, const SBtStrMapEntry *table, int count, int *found)
{
    if (((table != 0) & (name != 0)) != 0) {
        for (int i = 0; i < count; i++) {
            if (!btStrCmp(table[i].m_name, name)) {
                if (found)
                    *found = 1;
                return table[i].m_value;
            }
        }
    }
    if (found)
        *found = 0;
    return defVal;
}

void btParseBssErrorCode(void *msg, int *outCode)
{
    const char *str = 0;
    CHBTrace trace(&g_btApiTrace);
    int found;
    int r = btGetGcfIdentStr(msg, g_btErrCodeField, &str);
    if (!r) {
        *outCode = btLookupStrMap(str, 1, g_btBssErrorTable, 6, &found);
        if (!found)
            trace.warning(g_btErrCodeUnknown, str);
    } else {
        trace.warning(g_btErrCodeReadFailed, r);
        *outCode = 1;
    }
}

int btFindGcfHandlerRaw(const char *name, int which)
{
    const SBtHandlerMapEntry *table = which ? g_btIndHandlerTable : g_btRespHandlerTable;
    unsigned count = which ? 11 : 22;
    if (name)
        for (unsigned i = 0; i < count; i++)
            if (!btStrCmp(name, table[i].m_name))
                return table[i].m_handler;
    return 0;
}

static inline int isNamedBtEvent(int kind) { return kind == 2 || kind == 4; }
void btMapGcfMessage(void *self, IBtEventSource *src, CHBString *msgName, SBtGcfEvent *ev, int cookie)
{
    CHBTrace trace(&g_btApiTrace);
    trace.info(g_btMapMsgInfo, msgName->c_str());
    if (!src) {
        trace.warning(g_btMapNullSrc);
        return;
    }
    if (!ev) {
        trace.warning(g_btMapNullEv);
        return;
    }
    void *ctx = src->getContext();
    if (!ctx) {
        trace.warning(g_btMapNullCtx);
        return;
    }
    if (isNamedBtEvent(ev->m_kind)) {
        CHBString kindLabel;
        const char *name;
        int which;
        if (ev->m_kind == 2) {
            name = *ev->m_responseNames;
            which = 0;
            kindLabel = g_btMapKindResponse;
        } else {
            name = ev->m_indName;
            which = 1;
            kindLabel = g_btMapKindInd;
            cookie = 0;
        }
        if (!name)
            trace.warning(g_btMapNullName, kindLabel.c_str());
        else {
            int errCode = 0;
            BtGcfHandlerFn handler = btFindGcfHandler(name, which);
            if (handler) {
                if (!which)
                    btParseBssErrorCode(ev, &errCode);
                int rc = handler(ctx, errCode, cookie, ev);
                if (rc)
                    trace.warning(g_btMapHandlerFailed, kindLabel.c_str(), name, rc);
            }
        }
    }
}
