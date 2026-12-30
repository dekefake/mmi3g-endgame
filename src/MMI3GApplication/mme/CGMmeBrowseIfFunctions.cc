/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CGMmeBrowseRequests;

class CGMmeBrowseIf {
public:
    void requestBrowse() __asm__("FUN_083f5ddc");
    void requestBrowse2(CHBString *name) __asm__("FUN_083f5ea0");
    void requestBrowse3() __asm__("FUN_083f5f04");

    int m_pad[35];
    CGMmeBrowseRequests *m_mmeBrowseRequests;
    CHBString m_string;
};

class CGMmeBrowseRequests {
public:
    void end() __asm__("FUN_083f58d8");
    void enterPath(CHBString &) __asm__("FUN_083f5a9c");
    void back() __asm__("FUN_083f5b94");
};

extern const CHBTraceInfo traceRequestBrowse __asm__("d_09cdae64");
extern const char sZoneRequestBrowseEND[] __asm__("s_09502c9c");
extern const char sZoneRequestBrowseENTERName[] __asm__("s_09502ce8");
extern const char sZoneRequestBrowseBACK[] __asm__("s_09502d10");

void CGMmeBrowseIf::requestBrowse()
{
    CHBTrace trace(&traceRequestBrowse);
    trace.info(sZoneRequestBrowseEND, m_string.c_str());
    m_mmeBrowseRequests->end();
}

void CGMmeBrowseIf::requestBrowse2(CHBString *name)
{
    CHBTrace trace(&traceRequestBrowse);
    trace.info(sZoneRequestBrowseENTERName, m_string.c_str(), name->c_str());
    m_mmeBrowseRequests->enterPath(*name);
}

void CGMmeBrowseIf::requestBrowse3()
{
    CHBTrace trace(&traceRequestBrowse);
    trace.info(sZoneRequestBrowseBACK, m_string.c_str());
    m_mmeBrowseRequests->back();
}
