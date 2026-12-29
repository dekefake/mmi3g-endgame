/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN33CSPHSDARSTunerEngineeringStubDataC1Ev=0x0907adf2 _ZN9CHBStringD1Ev=0x08077774 _ZN10CTVProgramD2Ev=0x0907cee8 _ZN16CTVProgramDetailD1Ev=0x0907d258 */
#include "CHBString.h"

class CSPHSDARSTunerEngineeringStubData {
public:
    CSPHSDARSTunerEngineeringStubData();

    int m_0;
    int m_4;
};

class CTVProgram {
public:
    ~CTVProgram();

    int m_0[5];
};

class CTVProgramDetail : public CTVProgram {
public:
    ~CTVProgramDetail();

    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
};

CSPHSDARSTunerEngineeringStubData::CSPHSDARSTunerEngineeringStubData()
{
    m_0 = -1;
    m_4 = -1;
}

CTVProgramDetail::~CTVProgramDetail()
{
}
