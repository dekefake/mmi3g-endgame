/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSDARSRadioTextD1Ev=0x0871ba14 _ZN24CSPHSDARSTunerAttribute5D1Ev=0x0871bb38 _ZN24CSPHSDARSTunerAttribute4D1Ev=0x0871bab8 _ZN13CSDARSStationD1Ev=0x0871b9cc _ZN9CHBStringD1Ev=0x08077774 _ZN13CStatusValuesD1Ev=0x0871c9b0 */
#include "CHBString.h"

class CSDARSRadioText {
public:
    ~CSDARSRadioText();

    int m_0;
};

class CSDARSStation {
public:
    ~CSDARSStation();

    int m_0;
};

class CSPHSDARSTunerAttribute4 {
public:
    ~CSPHSDARSTunerAttribute4();

    int m_0;
};

class CSPHSDARSTunerAttribute5 {
public:
    ~CSPHSDARSTunerAttribute5();

    int m_0;
};

class CStatusValues {
public:
    ~CStatusValues();

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12[23];
    CSDARSStation m_104;
    int m_108[4];
    CSPHSDARSTunerAttribute4 m_124;
    int m_128[7];
    CSPHSDARSTunerAttribute5 m_156;
    int m_160[5];
    CSDARSRadioText m_180;
};

CStatusValues::~CStatusValues()
{
}
