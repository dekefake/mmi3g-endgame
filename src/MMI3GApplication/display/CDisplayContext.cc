/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN20CDisplayContextEntryD1Ev=0x085edad4 _ZN15CDisplayContextD1Ev=0x085edafc _ZN15CDisplayContextC1ERi=0x085edb3c */
#include "CHBTrace.h"

class CDisplayable;

class CDisplayContextEntry {
public:
    ~CDisplayContextEntry();

    int m_value;
};

class CDisplayContext {
public:
    ~CDisplayContext();
    CDisplayContext(int &cDisplayContext);
    int count() __asm__("FUN_085eda50");
    int getID() __asm__("FUN_085eda88");
    void update() __asm__("FUN_085edb98");
    void add(CDisplayable &displayable) __asm__("FUN_085ee00c");

    int m_value;
    CDisplayContextEntry m_displayContextEntry;
};

extern const CHBTraceInfo traceGetID __asm__("d_09ce24f0");
extern const CHBTraceInfo traceGetNumOfDisplayables __asm__("d_09ce24fc");
extern const CHBTraceInfo traceAddDisplayable __asm__("d_09ce2520");
extern const CHBTraceInfo traceDtor __asm__("d_09ce2538");
extern const CHBTraceInfo traceCtor __asm__("d_09ce2544");
extern const char sGetIDReturnsMID[] __asm__("s_09598814");
extern const char sCDisplayContextMIDIs[] __asm__("s_09598838");
extern const char sCDisplayContextMIDIs1[] __asm__("s_09598860");

void handle(CDisplayContextEntry *) __asm__("FUN_085eda38");
void handle2(CDisplayContextEntry *, CDisplayable *const &) __asm__("FUN_085edff0");

int CDisplayContext::count()
{
    CHBTrace trace(&traceGetNumOfDisplayables);
    return m_displayContextEntry.m_value;
}

int CDisplayContext::getID()
{
    CHBTrace trace(&traceGetID);
    trace.info(sGetIDReturnsMID, this, m_value);
    return m_value;
}

CDisplayContext::~CDisplayContext()
{
    CHBTrace trace(&traceDtor);
}

CDisplayContext::CDisplayContext(int &cDisplayContext)
{
    m_value = cDisplayContext;
    handle(&m_displayContextEntry);
    CHBTrace trace(&traceCtor);
    trace.info(sCDisplayContextMIDIs, cDisplayContext, m_value);
}

void CDisplayContext::update()
{
    m_value = -1;
    handle(&m_displayContextEntry);
    CHBTrace trace(&traceCtor);
    trace.info(sCDisplayContextMIDIs1);
}

void CDisplayContext::add(CDisplayable &displayable)
{
    CHBTrace trace(&traceAddDisplayable);
    CDisplayable *displayable2 = &displayable;
    handle2(&m_displayContextEntry, displayable2);
}
