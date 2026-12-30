/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTVEpgListC1ERKS_=0x089b3e2c _ZN16CTVEpgDetailDataC1ERKS_=0x089b3ec8 */
#include "CHBString.h"

class CTVProgram2;
class CTVProgram3;

class CTVProgram {
public:
    CTVProgram &operator=(const CTVProgram &other) __asm__("FUN_0907c5a4");

    char m_data0[8];
};

class CTVEpgEntry {
public:
    void set(int pid, int type, const CHBString &station, const CTVProgram2 &now, const CTVProgram3 &next) __asm__("FUN_089b2f20");

    int m_0;
    int m_4;
    CHBString m_8;
    CTVProgram m_12;
    CTVProgram m_20;
};

class CTVEpgList {
public:
    CTVEpgList(const CTVEpgList &other);
    ~CTVEpgList();

    char m_data0[32];
};

class CTVEpgDetailData {
public:
    CTVEpgDetailData(const CTVEpgDetailData &other);

    int m_0;
    int m_4;
    CTVEpgList m_8;
    CTVEpgList m_40;
};

class CTVProgram2 {
public:
    CTVProgram m_0;
};

class CTVProgram3 {
public:
    CTVProgram m_0;
};

void CTVEpgEntry::set(int pid, int type, const CHBString &station, const CTVProgram2 &now, const CTVProgram3 &next)
{
    m_4 = type;
    m_0 = pid;
    m_8 = station;
    m_12 = now.m_0;
    m_20 = next.m_0;
}

CTVEpgDetailData::CTVEpgDetailData(const CTVEpgDetailData &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_40(other.m_40)
{
}
