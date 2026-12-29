/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV23CPNADGeneralHandlerBase=0x0950aef4 _ZN23CPNADGeneralHandlerBaseD2Ev=0x08413b74 _ZN16CTelRegistrationC1Ev=0x08414084 _ZN13CTelLockStateC1Ev=0x08414b24 */
#include "CHBString.h"

#pragma interface

class CPNADGeneralHandlerBase {
public:
    virtual ~CPNADGeneralHandlerBase();
};

class CTelLockState {
public:
    CTelLockState();

    int m_0[3];
    CHBString m_12;
};

class CTelRegistration {
public:
    CTelRegistration();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CPNADGeneralHandlerBase::~CPNADGeneralHandlerBase()
{
}

CTelRegistration::CTelRegistration()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CTelLockState::CTelLockState()
{
}
