/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16CRBDiagBlockBase=0x09a24940 _ZN20CRBDiagBlockBaseDataD1Ev=0x093a60ec _ZN9CHBStringD1Ev=0x08077774 _ZN16CRBDiagBlockBaseD2Ev=0x093ac76c */
#include "CHBString.h"

#pragma interface

class CRBDiagBlockBaseData {
public:
    ~CRBDiagBlockBaseData();

    int m_0;
};

class CRBDiagBlockBase {
public:
    virtual ~CRBDiagBlockBase();

private:
    CHBString m_4;
    CHBString m_8;
    CRBDiagBlockBaseData m_12;
};

CRBDiagBlockBase::~CRBDiagBlockBase()
{
}
