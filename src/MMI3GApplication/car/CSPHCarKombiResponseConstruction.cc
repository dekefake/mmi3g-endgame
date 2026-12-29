/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN23CSPHCarKombiAttribute11D1Ev=0x09155160 _ZN21SSettingsCapabilitiesD1Ev=0x09155044 _ZN22CSPHCarKombiAttribute9D1Ev=0x09154f66 _ZN22CSPHCarKombiAttribute8D1Ev=0x09154ed6 _ZN22CSPHCarKombiAttribute7D1Ev=0x09154e54 _ZN22CSPHCarKombiAttribute6D1Ev=0x09154cb0 _ZN11SClockModusD1Ev=0x09154bb0 _ZN10SClockTimeD1Ev=0x09154ae8 _ZN10SClockDateD1Ev=0x09154a28 _ZN22CSPHCarKombiAttribute2D1Ev=0x0915491a _ZN22CSPHCarKombiAttribute1D2Ev=0x09154886 _ZN20CSPHCarKombiResponseD1Ev=0x09158ec8 */
#include "CHBString.h"

class CSPHCarKombiAttribute1 {
public:
    ~CSPHCarKombiAttribute1();

    int m_0[5];
};

class CSPHCarKombiAttribute11 {
public:
    ~CSPHCarKombiAttribute11();

    int m_0;
};

class CSPHCarKombiAttribute2 {
public:
    ~CSPHCarKombiAttribute2();

    int m_0;
};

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

class CSPHCarKombiAttribute8 {
public:
    ~CSPHCarKombiAttribute8();

    int m_0;
};

class CSPHCarKombiAttribute9 {
public:
    ~CSPHCarKombiAttribute9();

    int m_0;
};

class SSettingsCapabilities {
public:
    ~SSettingsCapabilities();

    int m_0;
};

class SClockModus {
public:
    ~SClockModus();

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

class CSPHCarKombiResponse : public CSPHCarKombiAttribute1 {
public:
    ~CSPHCarKombiResponse();

private:
    CSPHCarKombiAttribute2 m_20;
    int m_24[4];
    SClockDate m_40;
    SClockTime m_44;
    int m_48;
    SClockModus m_52;
    int m_56[6];
    CSPHCarKombiAttribute6 m_80;
    int m_84[15];
    CSPHCarKombiAttribute7 m_144;
    int m_148[12];
    CSPHCarKombiAttribute8 m_196;
    int m_200[3];
    CSPHCarKombiAttribute9 m_212;
    int m_216[5];
    SSettingsCapabilities m_236;
    int m_240[11];
    CSPHCarKombiAttribute11 m_284;
    int m_288[15];
    CHBString m_348;
};

CSPHCarKombiResponse::~CSPHCarKombiResponse()
{
}
