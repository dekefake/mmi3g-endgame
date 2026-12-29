/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV17CSGDeviceDataStub=0x0953c788 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN17CSGDeviceDataStubC1Ev=0x084cd2c0 */

#pragma interface

#include "CHBStubBase.h"

class CSGDeviceDataStub : public CHBStubBase {
public:
    CSGDeviceDataStub();
    virtual ~CSGDeviceDataStub();

private:
    int m_108[3];
    int m_120;
    int m_124;
    int m_128;
};

extern const char textSGDeviceData[] __asm__("s_0953c82c");

CSGDeviceDataStub::CSGDeviceDataStub()
    : CHBStubBase(textSGDeviceData, 27)
{
    m_120 = 0;
    m_124 = 0;
    m_128 = 0;
}
