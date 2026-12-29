/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _Znwj=0x0807e738 */
#include "CHBTrace.h"
#include "CHBString.h"

void initTemicBase(void *self) __asm__("FUN_089eab48");
void attachTemicDispatcher(void *self, void *disp) __asm__("FUN_089eb700");

extern const CHBTraceInfo g_btApiCtorTrace __asm__("d_09d83528");
extern const CHBTraceInfo g_btDiagCtorTrace __asm__("d_09d83534");
extern const CHBTraceInfo g_scpOppCtorTrace __asm__("d_09d83578");
extern const CHBTraceInfo g_pbCtrlCtorTrace __asm__("d_09d83590");
extern char g_btApiVtable[] __asm__("d_099e74c4");
extern char g_btDiagVtable[] __asm__("d_099e8a44");
extern char g_scpOppVtable[] __asm__("d_099e96e8");
extern char g_pbCtrlVtable[] __asm__("d_099ea4ec");
extern const char g_btApiNullParamErr[] __asm__("s_099e7de0");
extern const char g_btApiAllocErr[] __asm__("s_099e7e20");
extern const char g_scpOppCtorInfo[] __asm__("s_099e99f4");
extern const char g_scpOppNullErr[] __asm__("s_099e9a38");
extern const char g_scpOppAllocErr[] __asm__("s_099e9a7c");
extern const char g_scpOppSuffix[] __asm__("s_099e9ac8");
extern const char g_pbCtrlCtorInfo[] __asm__("s_099ea680");
extern const char g_pbCtrlNullErr[] __asm__("s_099ea6c4");
extern const char g_pbCtrlAllocErr[] __asm__("s_099ea700");
extern const char g_pbCtrlSuffix[] __asm__("s_099ea744");

struct CTemicApiQueryFields {
    int m_pad0[4];
    CHBString *m_name;
    int m_searchJobId;
};
struct CTemicApiStrFields {
    int m_pad0[4];
    CHBString *m_serviceName;
    CHBString *m_pathName;
    CHBString *m_fullName;
    char **m_entries;
    CHBString *m_extra;
};

struct CTemicApiObject {
    char *m_vtable;
    char m_pad4[120];
    CTemicApiQueryFields m_query;
    void constructDiag(int id, void *disp) __asm__("FUN_0922ca80");
    void constructBtApi(int id, const char *name, void *disp) __asm__("FUN_09229590");
};
void CTemicApiObject::constructDiag(int id, void *disp)
{
    initTemicBase(this);
    m_vtable = g_btDiagVtable;
    m_query.m_name = 0;
    CHBTrace trace(&g_btDiagCtorTrace);
    if (disp)
        attachTemicDispatcher(this, disp);
}
void CTemicApiObject::constructBtApi(int id, const char *name, void *disp)
{
    initTemicBase(this);
    m_vtable = g_btApiVtable;
    CTemicApiQueryFields *m = &m_query;
    m->m_name = 0;
    m->m_searchJobId = 0;
    CHBTrace trace(&g_btApiCtorTrace);
    if (((name == 0) | (disp == 0)) != 0)
        trace.error(g_btApiNullParamErr);
    else {
        attachTemicDispatcher(this, disp);
        CHBString *s = new CHBString(name);
        m->m_name = s;
        if (!s)
            trace.error(g_btApiAllocErr);
    }
}

struct CTemicStrApiObject {
    char *m_vtable;
    char m_pad4[120];
    CTemicApiStrFields m_fields;
    void constructScpOpp(int id, const char *svc, const char *path) __asm__("FUN_0922ec80");
    void constructPbCtrl(int id, const char *svc, const char *path) __asm__("FUN_09230724");
};
void CTemicStrApiObject::constructScpOpp(int id, const char *svc, const char *path)
{
    initTemicBase(this);
    m_vtable = g_scpOppVtable;
    CTemicApiStrFields *r = &m_fields;
    r->m_serviceName = 0;
    r->m_pathName = 0;
    r->m_fullName = 0;
    r->m_entries = 0;
    r->m_extra = 0;
    CHBTrace trace(&g_scpOppCtorTrace);
    trace.info(g_scpOppCtorInfo, id, svc, path);
    if (((svc == 0) | (path == 0)) != 0)
        trace.error(g_scpOppNullErr);
    else {
        r->m_serviceName = new CHBString(svc);
        r->m_pathName = new CHBString(path);
        r->m_fullName = new CHBString(svc);
        if (!r->m_serviceName || !r->m_pathName || !r->m_fullName)
            trace.error(g_scpOppAllocErr);
        else
            *r->m_fullName += g_scpOppSuffix;
    }
}
void CTemicStrApiObject::constructPbCtrl(int id, const char *svc, const char *path)
{
    initTemicBase(this);
    m_vtable = g_pbCtrlVtable;
    CTemicApiStrFields *r = &m_fields;
    r->m_serviceName = 0;
    r->m_pathName = 0;
    r->m_fullName = 0;
    r->m_entries = 0;
    r->m_extra = 0;
    CHBTrace trace(&g_pbCtrlCtorTrace);
    trace.info(g_pbCtrlCtorInfo, id, svc, path);
    if (((svc == 0) | (path == 0)) != 0)
        trace.error(g_pbCtrlNullErr);
    else {
        r->m_serviceName = new CHBString(svc);
        r->m_pathName = new CHBString(path);
        r->m_fullName = new CHBString(svc);
        if (!r->m_serviceName || !r->m_pathName || !r->m_fullName)
            trace.error(g_pbCtrlAllocErr);
        else
            *r->m_fullName += g_pbCtrlSuffix;
    }
}
