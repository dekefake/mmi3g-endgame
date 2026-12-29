/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CFinishHook=0x095cf7c0 _ZN11CFinishHookD1Ev=0x086edc74 _ZN11CFinishHookD0Ev=0x086edc8c _ZdlPv=0x0807e414 */

#pragma interface

class CFinishHook {
public:
    virtual ~CFinishHook();
};

CFinishHook::~CFinishHook()
{
}
