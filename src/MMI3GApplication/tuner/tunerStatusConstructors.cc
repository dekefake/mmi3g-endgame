/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12StatusValueAC1Ev=0x0907abe4 _ZN12StatusValueBC1Ev=0x0907ac46 _ZN12StatusValueCC1Ev=0x0907acbc _ZN20CEventRecord10Field8C1Ev=0x08f6cbb0 _ZN28CSCradleDiagnoseResponseDataC1Ev=0x091996b4 */
#include "CHBString.h"

class StatusValueA {
public:
    StatusValueA();

private:
    int m_0;
    int m_4;
    int m_8;
    signed char m_12;
    int m_16;
};

StatusValueA::StatusValueA() : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0)
{
}

class StatusValueB {
public:
    StatusValueB();

private:
    int m_0;
    int m_4;
    int m_8;
    signed char m_12;
    int m_16;
    int m_20;
    int m_24;
};

StatusValueB::StatusValueB() : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0), m_20(0), m_24(0)
{
}

class StatusValueC {
public:
    StatusValueC();

private:
    int m_0;
    int m_4;
    int m_8;
    signed char m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

StatusValueC::StatusValueC() : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0), m_20(0), m_24(0), m_28(0)
{
}

class CSCradleDiagnoseResponseData {
public:
    CSCradleDiagnoseResponseData();

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

CSCradleDiagnoseResponseData::CSCradleDiagnoseResponseData() : m_0(255), m_4(255), m_8(255), m_12(0), m_16(0)
{
}

class CEventRecord10Field8 {
public:
    CEventRecord10Field8();

private:
    CHBString m_0;
    CHBString m_4;
};

CEventRecord10Field8::CEventRecord10Field8()
{
}

class CWavePlayerMapping {
public:
    void set(int a, int b, void *c, int d, int e) __asm__("FUN_089b760c");

private:
    signed char m_0;
    int m_4;
    void *m_8;
    int m_12;
    int m_16;
};

void CWavePlayerMapping::set(int a, int b, void *c, int d, int e)
{
    m_0 = a;
    m_4 = b;
    m_8 = c;
    m_12 = d;
    m_16 = e;
}
