/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV29CSPHDisplayManagementCtrlStub=0x0959a45c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN29CSPHDisplayManagementCtrlStubC2Ev=0x085f44c0 */

#pragma interface

#include "CHBStubBase.h"

class CSPHDisplayManagementCtrlStub : public CHBStubBase {
public:
    CSPHDisplayManagementCtrlStub();
    virtual ~CSPHDisplayManagementCtrlStub();
};

extern const char textSGDisplayManagement[] __asm__("s_0959a51c");

CSPHDisplayManagementCtrlStub::CSPHDisplayManagementCtrlStub()
    : CHBStubBase(textSGDisplayManagement, 31)
{
}
