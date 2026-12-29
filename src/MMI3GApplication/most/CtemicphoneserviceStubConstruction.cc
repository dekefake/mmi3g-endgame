/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV22CtemicphoneserviceStub=0x097269c0 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN22CtemicphoneserviceStubC2Ev=0x089ea2f4 */

#pragma interface

#include "CHBStubBase.h"

class CtemicphoneserviceStub : public CHBStubBase {
public:
    CtemicphoneserviceStub();
    virtual ~CtemicphoneserviceStub();
};

extern const char textTemicphoneservice[] __asm__("s_097269e0");

CtemicphoneserviceStub::CtemicphoneserviceStub()
    : CHBStubBase(textTemicphoneservice, 0)
{
}
