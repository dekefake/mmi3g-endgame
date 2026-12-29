/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CGSignPostParser.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceInfo __asm__("d_09cd8d5c");
extern const char dumpFormat[] __asm__("s_0948ac40");
extern const char countryFormat[] __asm__("s_0948ac64");
extern const char stateFormat[] __asm__("s_0948ac7c");

void CGSignPostParser::dump()
{
    CHBTrace trace(&traceInfo);
    trace.info(dumpFormat, itemCount());
    trace.info(countryFormat, country().c_str());
    trace.info(stateFormat, state().c_str());
    int count = itemCount();
    for (int i = 0; i < count; i++)
        m_items[i].dump();
}
