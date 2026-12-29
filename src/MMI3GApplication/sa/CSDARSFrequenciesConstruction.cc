/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12StatusValueDC1Ev=0x0907ad3c _ZN17CSDARSFrequenciesC1Ev=0x0907addc _ZN17CSDARSVersionInfoC1Ev=0x0907ae28 */
#include "CHBString.h"

class CSDARSFrequencies {
public:
    CSDARSFrequencies();

    short m_0;
    short m_2;
};

class CSDARSVersionInfo {
public:
    CSDARSVersionInfo();

    signed char m_0;
    signed char m_1;
    signed char m_2;
    signed char m_3;
    signed char m_4;
    char m_5[3];
    CHBString m_8;
};

class StatusValueD {
public:
    StatusValueD();

    int m_0;
    int m_4;
    int m_8;
};

StatusValueD::StatusValueD()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CSDARSFrequencies::CSDARSFrequencies()
{
    m_0 = -1;
    m_2 = -1;
}

CSDARSVersionInfo::CSDARSVersionInfo()
    : m_0(-1), m_1(-1), m_2(0), m_3(0), m_4(0)
{
}
