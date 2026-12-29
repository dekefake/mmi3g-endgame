/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTVEwsListD1Ev=0x089b4310 _ZN9CHBStringD1Ev=0x08077774 _ZN12CTVEpgDetailD1Ev=0x0907d3cc _ZN10CTVEpgListD1Ev=0x089b4368 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN15CTVTunedProgramD1Ev=0x0907cb74 _ZN6K0db8LD1Ev=0x089afcd8 _ZN21CSPHTVTunerAttributesD1Ev=0x091c2270 */
#include "CHBString.h"

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CTVEwsList {
public:
    ~CTVEwsList();

    int m_0;
};

class CTVEpgDetail {
public:
    ~CTVEpgDetail();

    int m_0;
};

class CTVEpgList {
public:
    ~CTVEpgList();

    int m_0;
};

class CTVTunedProgram {
public:
    ~CTVTunedProgram();

    int m_0;
};

class K0db8L {
public:
    ~K0db8L();

    int m_0;
};

class CSPHTVTunerAttributes {
public:
    ~CSPHTVTunerAttributes();

private:
    int m_0;
    K0db8L m_4;
    int m_8[6];
    CTVTunedProgram m_32;
    int m_36[28];
    CPersistenceIntArray m_148;
    int m_152[3];
    CPersistenceIntArray m_164;
    int m_168[6];
    CTVEpgList m_192;
    int m_196[9];
    CTVEpgDetail m_232;
    int m_236[21];
    CHBString m_320;
    int m_324;
    CTVEwsList m_328;
};

CSPHTVTunerAttributes::~CSPHTVTunerAttributes()
{
}
