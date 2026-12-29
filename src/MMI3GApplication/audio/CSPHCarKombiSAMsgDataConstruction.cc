/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN22CSPHCarKombiAttribute7D1Ev=0x09154e54 _ZN25CSPHCarKombiSAMsgDataDataD1Ev=0x09154df0 _ZN22CSPHCarKombiAttribute6D1Ev=0x09154cb0 _ZN10SClockTimeD1Ev=0x09154ae8 _ZN10SClockDateD1Ev=0x09154a28 _ZN26CSPHCarKombiSAMsgDataData2D1Ev=0x091549bc _ZN21CSPHCarKombiSAMsgDataD1Ev=0x090ad6e0 */
#include "CHBString.h"

class CSPHCarKombiAttribute6 {
public:
    ~CSPHCarKombiAttribute6();

    int m_0;
};

class CSPHCarKombiAttribute7 {
public:
    ~CSPHCarKombiAttribute7();

    int m_0;
};

class CSPHCarKombiSAMsgDataData {
public:
    ~CSPHCarKombiSAMsgDataData();

    int m_0;
};

class SClockTime {
public:
    ~SClockTime();

    int m_0;
};

class SClockDate {
public:
    ~SClockDate();

    int m_0;
};

class CSPHCarKombiSAMsgDataData2 {
public:
    ~CSPHCarKombiSAMsgDataData2();

    int m_0;
};

class CSPHCarKombiSAMsgData {
public:
    ~CSPHCarKombiSAMsgData();

private:
    int m_0[2];
    CSPHCarKombiSAMsgDataData2 m_8;
    int m_12[3];
    SClockDate m_24;
    SClockTime m_28;
    int m_32[2];
    CSPHCarKombiAttribute6 m_40;
    int m_44[15];
    CSPHCarKombiSAMsgDataData m_104;
    int m_108[11];
    CSPHCarKombiAttribute7 m_152;
    int m_156[12];
    CHBString m_204;
};

CSPHCarKombiSAMsgData::~CSPHCarKombiSAMsgData()
{
}
