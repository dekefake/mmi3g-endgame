/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CTVTunedProgramC1Ev=0x0907caf0 _ZN7CIdListC1Ev=0x08099b5c _ZN10CTVEpgListC1Ev=0x089b3e0c _ZN12CTVEpgDetailC1Ev=0x0907d398 _ZN10CTVEwsListC1Ev=0x089b42f0 _ZN16CTVTunerAttrHeadC1Ev=0x089af1fc _ZN21CSPHTVTunerAttributesC1Ev=0x091c2368 */
#include "CHBString.h"

class CTVTunerAttrHead {
public:
    CTVTunerAttrHead();
    int m_0[7];
};

class CTVTunedProgram {
public:
    CTVTunedProgram();
    int m_0[29];
};

class CIdList {
public:
    CIdList();
    int m_0[4];
};

class CTVEpgList {
public:
    CTVEpgList();
    int m_0[10];
};

class CTVEpgDetail {
public:
    CTVEpgDetail();
    int m_0[22];
};

class CTVEwsList {
public:
    CTVEwsList();
    int m_0[4];
};

class CSPHTVTunerAttributes {
public:
    CSPHTVTunerAttributes();

private:
    int m_0;
    CTVTunerAttrHead m_head;
    CTVTunedProgram m_program;
    CIdList m_listA;
    CIdList m_listB;
    int m_180[3];
    CTVEpgList m_epgList;
    CTVEpgDetail m_epgDetail;
    CHBString m_text;
    int m_324;
    CTVEwsList m_ewsList;
};

CSPHTVTunerAttributes::CSPHTVTunerAttributes()
{
}
