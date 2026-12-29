/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV15CSGTimeStubBase=0x0955b1e0 _ZN9CHBStringD1Ev=0x08077774 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN15CSGTimeStubBaseD2Ev=0x08554214 */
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
