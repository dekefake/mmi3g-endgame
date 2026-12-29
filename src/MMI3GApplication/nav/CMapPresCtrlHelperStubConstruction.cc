/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV22CMapPresCtrlHelperStub=0x0998c1f0 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN22CMapPresCtrlHelperStubC2Ev=0x0906fee0 */

#pragma interface

#include "CHBStubBase.h"

class CMapPresCtrlHelperStub : public CHBStubBase {
public:
    CMapPresCtrlHelperStub();
    virtual ~CMapPresCtrlHelperStub();
};

extern const char textMapPresCtrlHelper[] __asm__("s_0998c23c");

CMapPresCtrlHelperStub::CMapPresCtrlHelperStub()
    : CHBStubBase(textMapPresCtrlHelper, 4)
{
}
