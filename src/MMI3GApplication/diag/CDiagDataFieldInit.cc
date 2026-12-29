/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSparePartNumbersC1Ev=0x08954278 */
#include "CHBString.h"

class CMemoryRange {
public:
    void setFields(int b, int c, int d, int s0) __asm__("FUN_086f5f6c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CSparePartNumbers {
public:
    CSparePartNumbers();

private:
    CHBString m_0;
    CHBString m_4;
};

class CDiagMessage {
public:
    void setFields(int b, int c, int d, int s0, int s1, int s2) __asm__("FUN_08fd716c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

void CMemoryRange::setFields(int b, int c, int d, int s0)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
    m_12 = s0;
}

CSparePartNumbers::CSparePartNumbers()
{
}

void CDiagMessage::setFields(int b, int c, int d, int s0, int s1, int s2)
{
    m_0 = b;
    m_12 = s0;
    m_16 = 0;
    m_4 = c;
    m_20 = s2;
    m_8 = d;
    m_24 = s1;
}
