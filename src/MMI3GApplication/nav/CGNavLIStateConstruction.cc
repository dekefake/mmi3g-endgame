/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV12CGNavLIState=0x093fa314 _ZN18CGNavAppAttributeFD1Ev=0x08146fc4 _ZN13CNavValueListD1Ev=0x08100ca8 _ZN9CHBStringD1Ev=0x08077774 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN12CNavLocationD1Ev=0x080ff20c _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN12CGNavLIStateD0Ev=0x08148e24 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CGNavAppAttributeF {
public:
    ~CGNavAppAttributeF();

    int m_0;
};

class CNavValueList {
public:
    ~CNavValueList();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CNavLocation {
public:
    ~CNavLocation();

    int m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CGNavLIState {
public:
    virtual ~CGNavLIState();

private:
    CNavLocation m_4;
    int m_8[7];
    CNavLocation m_36;
    int m_40[7];
    CNavLocation m_68;
    int m_72[7];
    CHBSqlStringList m_100;
    int m_104[3];
    CHBString m_116;
    CHBString m_120;
    int m_124;
    CNavLocation m_128;
    int m_132[7];
    CTmcIdList m_160;
    int m_164[10];
    CHBString m_204;
    int m_208[3];
    CHBString m_220;
    int m_224;
    CNavValueList m_228;
    int m_232[21];
    CGNavAppAttributeF m_316;
};

CGNavLIState::~CGNavLIState()
{
}
