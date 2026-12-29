/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV25CSGTelephonyDeviceSMSStub=0x0953ca9c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN25CSGTelephonyDeviceSMSStubC1Ev=0x084d0cf8 */

#pragma interface

#include "CHBStubBase.h"

class CSGTelephonyDeviceSMSStub : public CHBStubBase {
public:
    CSGTelephonyDeviceSMSStub();
    virtual ~CSGTelephonyDeviceSMSStub();

private:
    int m_108[5];
    int m_128;
    int m_132;
    int m_136;
    int m_140;
    int m_144;
};

extern const char textSGTelephonyDeviceSMS[] __asm__("s_0953cb5c");

CSGTelephonyDeviceSMSStub::CSGTelephonyDeviceSMSStub()
    : CHBStubBase(textSGTelephonyDeviceSMS, 32)
{
    m_128 = 0;
    m_132 = 0;
    m_136 = 0;
    m_140 = 0;
    m_144 = 0;
}
