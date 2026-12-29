/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV15CSGTimeStubBase=0x0955b1e0 _ZN9CHBStringD1Ev=0x08077774 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN15CSGTimeStubBaseD1Ev=0x08554244 _ZN15CSGTimeStubBaseD0Ev=0x08554274 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[28];
};

class CSGTimeStubBase : public CHBStubBase {
public:
    virtual ~CSGTimeStubBase();

private:
    CHBString m_116;
};

CSGTimeStubBase::~CSGTimeStubBase()
{
}
