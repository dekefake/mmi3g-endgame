/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV28CSGTelephonyDeviceDialUpStub=0x0953c530 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN11SDialUpModeC1Ev=0x08f7baec _ZN28CSGTelephonyDeviceDialUpStubC1Ev=0x084cacd8 */

#pragma interface

#include "CHBStubBase.h"

class SDialUpMode {
public:
    SDialUpMode();

    int m_0;
};

class CSGTelephonyDeviceDialUpStub : public CHBStubBase {
public:
    CSGTelephonyDeviceDialUpStub();
    virtual ~CSGTelephonyDeviceDialUpStub();

private:
    SDialUpMode m_108;
    int m_112;
    int m_116;
};

extern const char textSGTelephonyDeviceDialUp[] __asm__("s_0953c578");

CSGTelephonyDeviceDialUpStub::CSGTelephonyDeviceDialUpStub()
    : CHBStubBase(textSGTelephonyDeviceDialUp, 10)
{
    m_116 = 0;
}
