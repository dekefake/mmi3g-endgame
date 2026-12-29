/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x099fabe8 .LC1=0x099fabfc .LC2=0x099fabb0 .LC3=0x099fabc4 */
#include "CHBTrace.h"

extern const CHBTraceInfo traceScrollIntervals __asm__("d_09d83c38");
extern const CHBTraceInfo traceScrollLengths __asm__("d_09d83c2c");

struct SScrollSpeed {
    int m_length;
    int m_interval;
};

class CGMapScrollSpeeds
{
public:
    int interval(unsigned index) const __asm__("FUN_092689dc");
    int length(unsigned index) const __asm__("FUN_09268a5c");
    int m_0[5];
    const SScrollSpeed *m_speeds;
    unsigned m_count;
};

int CGMapScrollSpeeds::length(unsigned index) const
{
    CHBTrace trace(&traceScrollLengths);
    int result = 1;
    if (index < m_count && m_speeds) {
        result = m_speeds[index].m_length;
        trace.info("index %i pixel %i", index, result);
    } else {
        trace.warning("No pixel value found for index %i", index);
    }
    return result;
}

int CGMapScrollSpeeds::interval(unsigned index) const
{
    CHBTrace trace(&traceScrollIntervals);
    int result = 100;
    if (index < m_count && m_speeds) {
        result = m_speeds[index].m_interval;
        trace.info("index %i time %i", index, result);
    } else {
        trace.warning("No time value found for index %i", index);
    }
    return result;
}
