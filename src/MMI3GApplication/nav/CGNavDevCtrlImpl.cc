/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CGNavDevCtrlImplD1Ev=0x080fb86c _ZTV16CGNavDevCtrlImpl=0x093e7d2c _ZN12CGNavDevCtrlD2Ev=0x08d7bee4 */
#pragma interface
#include "CGNavDevCtrl.h"

class CGNavDevCtrlImpl : public CGNavDevCtrl {
public:
    CGNavDevCtrlImpl();
    virtual ~CGNavDevCtrlImpl();
};

CGNavDevCtrlImpl::~CGNavDevCtrlImpl()
{
}
