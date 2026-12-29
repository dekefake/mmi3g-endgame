/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV26CSPHSwdlDeviceInfoStubBase=0x095d89b8 _ZN9CHBStringD1Ev=0x08077774 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN26CSPHSwdlDeviceInfoStubBaseD1Ev=0x0871f940 _ZN26CSPHSwdlDeviceInfoStubBaseD0Ev=0x0871f970 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[26];
};

class CSPHSwdlDeviceInfoStubBase : public CHBStubBase {
public:
    virtual ~CSPHSwdlDeviceInfoStubBase();

private:
    CHBString m_108;
};

CSPHSwdlDeviceInfoStubBase::~CSPHSwdlDeviceInfoStubBase()
{
}
