/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN14CNavImportTempC1Ev=0x08073e7c _ZN14CNavImportTempD1Ev=0x0804d504 */
#pragma interface
#include "CHBTrace.h"
#include "CHBString.h"

extern const CHBTraceInfo kImportExportTrace __asm__("d_09ce13f0");
extern const char kMsgPersistentRoute[] __asm__("s_09576818");
extern const char kMsgMemoryTours[] __asm__("s_0957684c");

struct CNavImportTemp {
    int m_words[4];
    CNavImportTemp();
    ~CNavImportTemp();
};

int sendImportExportRequest(int target, char *ctx, CNavImportTemp *tmp) __asm__("FUN_08dcca18");

struct CImportExportContext {
    char m_pad0[16];
    char m_payload[20];
    int m_memoryToursId;
    int m_persistentRouteId;
};

class CImportExportAh {
public:
    char m_pad0[8];
    CImportExportContext *m_ctx;

    void requestPersistentRoute(int *status) __asm__("FUN_0859c738");
    void requestMemoryTours(int *status) __asm__("FUN_0859c7c8");
};

void CImportExportAh::requestPersistentRoute(int *status)
{
    CHBTrace trace(&kImportExportTrace);
    if (trace.isEnabled(64))
        trace.debug(kMsgPersistentRoute, *status);
    if (*status) {
        CImportExportContext *o = m_ctx;
        int v = o->m_persistentRouteId;
        char *p = o->m_payload;
        CNavImportTemp tm;
        sendImportExportRequest(v, p, &tm);
    }
}

void CImportExportAh::requestMemoryTours(int *status)
{
    CHBTrace trace(&kImportExportTrace);
    if (trace.isEnabled(64))
        trace.debug(kMsgMemoryTours, *status);
    if (*status) {
        CImportExportContext *o = m_ctx;
        int v = o->m_memoryToursId;
        char *p = o->m_payload;
        CNavImportTemp tm;
        sendImportExportRequest(v, p, &tm);
    }
}

extern const CHBTraceInfo kNaviSubSystemTrace __asm__("d_09ce0238");
void registerNaviSubSystemName(char *target, const CHBString &name) __asm__("FUN_085273bc");

class CGNaviSubSystem {
public:
    char m_pad0[0x9c];
    char m_registry[0x70];
    const char *m_subSystemName;

    void registerName() __asm__("FUN_085588c0");
};

void CGNaviSubSystem::registerName()
{
    CHBTrace trace(&kNaviSubSystemTrace);
    char *o = m_registry;
    CHBString s(m_subSystemName);
    registerNaviSubSystemName(o, s);
}

class CNavLookupService {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual int fetchByIndex(int idx);
    virtual int findIndex(int key);

    int lookupValue(int *key) __asm__("FUN_08559ac0");
};

int CNavLookupService::lookupValue(int *key)
{
    int idx = findIndex(*key);
    if (idx >= 0)
        return fetchByIndex(idx);
    return 0;
}
