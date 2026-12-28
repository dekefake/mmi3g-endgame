/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CHBEZPlusWave.h"

extern const CHBTraceInfo traceWave __asm__("d_09cd9b94");
extern const char noCapsText[] __asm__("s_094f2d34");
extern const char capsText[] __asm__("s_094f2d60");

void CHBEZPlusWave::getCaps(int context, CBrowserGraphicsCaps *caps)
{
    CHBTrace trace(&traceWave);
    if (!caps) {
        trace.warning(noCapsText);
        return;
    }
    register int count __asm__("r3") = 1;
    caps->m_count = count;
    int width = m_width;
    width -= m_barWidth;
    caps->m_width = width;
    caps->m_height = m_height - m_barHeight;
    caps->m_16 = 4;
    caps->m_12 = 4;
    caps->m_28 = 0;
    caps->m_32 = 0;
    trace.info(capsText, caps->m_width, caps->m_height);
}
