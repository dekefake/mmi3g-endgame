/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CContextSwitch=0x09595358 _ZN14CContextSwitchD0Ev=0x085e6808 _ZdlPv=0x0807e414 */

#pragma interface

class CContextSwitch {
public:
    virtual ~CContextSwitch();
};

CContextSwitch::~CContextSwitch()
{
}
