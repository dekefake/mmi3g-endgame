/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16CPhonePart15Base=0x099d9e70 _ZN9CHBStringD1Ev=0x08077774 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN16CPhonePart15BaseD1Ev=0x091b54f0 _ZN16CPhonePart15BaseD0Ev=0x091b5520 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[27];
};

class CPhonePart15Base : public CHBStubBase {
public:
    virtual ~CPhonePart15Base();

private:
    CHBString m_112;
};

CPhonePart15Base::~CPhonePart15Base()
{
}
