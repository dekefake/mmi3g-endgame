/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBIntListC1Ev=0x08099b5c _ZN10CTVEpgListC1Ev=0x089b3e0c _ZN10CTVEwsListC1Ev=0x089b42f0 _ZN12CTVEpgDetailC1Ev=0x0907d398 _ZN14CTVServiceListC1Ev=0x089af1fc _ZN15CTVTunedProgramC1Ev=0x0907caf0 _ZN21CSPHTVTunerAttributesC1ER14CHBInputStream=0x091c2d28 _ZrsR14CHBInputStreamR21CSPHTVTunerAttributes=0x091c2b24 */
#include "CHBString.h"

class CTVServiceList {
public:
    CTVServiceList();

    int m_0;
};

class CTVTunedProgram {
public:
    CTVTunedProgram();

    int m_0;
};

class CHBIntList {
public:
    CHBIntList();

    int m_0;
};

class CTVEpgList {
public:
    CTVEpgList();

    int m_0;
};

class CTVEpgDetail {
public:
    CTVEpgDetail();

    int m_0;
};

class CTVEwsList {
public:
    CTVEwsList();

    int m_0;
};

class CHBInputStream;
class CSPHTVTunerAttributes;

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTVTunerAttributes &data);

class CSPHTVTunerAttributes {
public:
    CSPHTVTunerAttributes(CHBInputStream &stream);

private:
    int m_0;
    CTVServiceList m_4;
    int m_8[6];
    CTVTunedProgram m_32;
    int m_36[28];
    CHBIntList m_148;
    int m_152[3];
    CHBIntList m_164;
    int m_168[6];
    CTVEpgList m_192;
    int m_196[9];
    CTVEpgDetail m_232;
    int m_236[21];
    CHBString m_320;
    int m_324;
    CTVEwsList m_328;
};

CSPHTVTunerAttributes::CSPHTVTunerAttributes(CHBInputStream &stream)
{
    stream >> *this;
}
