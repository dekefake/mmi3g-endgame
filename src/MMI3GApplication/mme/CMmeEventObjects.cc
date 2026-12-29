/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CMmeEvent=0x094fdb44 _ZN9CMmeEventD0Ev=0x083e3400 _ZdlPv=0x0807e414 */

#pragma interface

class CMmeEvent {
public:
    virtual ~CMmeEvent();
};

CMmeEvent::~CMmeEvent()
{
}
