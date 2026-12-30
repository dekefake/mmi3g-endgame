/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CGSNavPOI.h"

extern const CHBTraceInfo traceInfo __asm__("d_09d0fa0c");
extern const char textSetPoiValue[] __asm__("s_09850d84");

void CGSNavPOI::setValue(int count, const CHBString &value)
{
    CHBTrace trace(&traceInfo);
    trace.info(textSetPoiValue);
    prepareValueLD(count);
    m_poiLocation.set(4097, value);
    m_result.set(2, &m_poiLocation);
}
