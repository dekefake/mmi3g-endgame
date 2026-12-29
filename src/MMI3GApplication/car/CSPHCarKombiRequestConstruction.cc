/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN22CSPHCarKombiAttribute7D1Ev=0x09154e54 _ZN23CSPHCarKombiRequestDataD1Ev=0x09154df0 _ZN22CSPHCarKombiAttribute6D1Ev=0x09154cb0 _ZN10SClockTimeD1Ev=0x09154ae8 _ZN10SClockDateD1Ev=0x09154a28 _ZN23CSPHCarKombiRequestBaseD2Ev=0x091549bc _ZN19CSPHCarKombiRequestD1Ev=0x091596f8 */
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

class CSPHCarKombiRequestBase {
public:
    ~CSPHCarKombiRequestBase();

    int m_0[4];
};

class CSPHCarKombiRequestData {
public:
    ~CSPHCarKombiRequestData();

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

class CSPHCarKombiRequest : public CSPHCarKombiRequestBase {
public:
    ~CSPHCarKombiRequest();

private:
    SClockDate m_16;
    SClockTime m_20;
    int m_24[2];
    CSPHCarKombiAttribute6 m_32;
    int m_36[15];
    CSPHCarKombiRequestData m_96;
    int m_100[11];
    CSPHCarKombiAttribute7 m_144;
    int m_148[12];
    CHBString m_196;
};

CSPHCarKombiRequest::~CSPHCarKombiRequest()
{
}
