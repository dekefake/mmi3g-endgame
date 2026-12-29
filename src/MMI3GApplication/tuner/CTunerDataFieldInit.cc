/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CEventRecord10Field8C1Ev=0x08f6cbb0 */
#include "CHBString.h"

class CTunerRecordAlpha {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_089b760c");

private:
    signed char m_0;
    char m_pad0[3];
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CEventRecord10Field8 {
public:
    CEventRecord10Field8();

private:
    CHBString m_0;
    CHBString m_4;
};

void CTunerRecordAlpha::setFields(int b, int c, int d, int s0, int s1)
{
    m_0 = b;
    m_12 = s0;
    m_4 = c;
    m_8 = d;
    m_16 = s1;
}

CEventRecord10Field8::CEventRecord10Field8()
{
}
