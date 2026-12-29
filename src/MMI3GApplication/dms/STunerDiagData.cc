/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class STunerDiagData {
public:
    void changed() __asm__("FUN_09074bb4");

    unsigned char m_flag;
    unsigned char m_flag2;
    unsigned char m_flag3;
    int m_value;
    int m_value2;
    int m_value3;
};

class CDABFMQuality {
public:
    void print() __asm__("FUN_090770a8");

    int m_value;
    unsigned short m_value2;
};

extern const CHBTraceInfo tracePrintDiagFieldStrength __asm__("d_09d7e28c");
extern const CHBTraceInfo tracePrintLinkingDelayInfo __asm__("d_09d7e304");
extern const char sDiagFieldStrength1[] __asm__("s_0998cce4");
extern const char sDiagFieldStrength2[] __asm__("s_0998cd04");
extern const char sDiagFieldStrength3[] __asm__("s_0998cd24");
extern const char sDelayInfoSIDDelay[] __asm__("s_0998d2a8");

void STunerDiagData::changed()
{
    CHBTrace trace(&tracePrintDiagFieldStrength);
    trace.info(sDiagFieldStrength1, m_value, m_flag);
    trace.info(sDiagFieldStrength2, m_value2, m_flag2);
    trace.info(sDiagFieldStrength3, m_value3, m_flag3);
}

void CDABFMQuality::print()
{
    CHBTrace trace(&tracePrintLinkingDelayInfo);
    trace.info(sDelayInfoSIDDelay, m_value, m_value2);
}
