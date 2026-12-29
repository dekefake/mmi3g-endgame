/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV15CMoipDaemonStub=0x09801340 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN15CMoipDaemonStubC2Ev=0x08c5551c */

#pragma interface

#include "CHBStubBase.h"

class CMoipDaemonStub : public CHBStubBase {
public:
    CMoipDaemonStub();
    virtual ~CMoipDaemonStub();
};

extern const char textHBDaemonInterface[] __asm__("s_09801360");

CMoipDaemonStub::CMoipDaemonStub()
    : CHBStubBase(textHBDaemonInterface, 0)
{
}
