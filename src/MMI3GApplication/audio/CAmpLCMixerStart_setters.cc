/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN11CHBParaBool3setEi=0x0809e690 */
#include "CHBLogFuncBase.h"
#include "CHBParaBool.h"

#pragma interface

class CAmpTargetDemute {
public:
    int setState(int state) __asm__("FUN_083823d0");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[60];
    CHBParaBool m_state;
};

int CAmpTargetDemute::setState(int state)
{
    int isSet = m_state.set(state);
    if (isSet)
        m_mask.set(1);
    return isSet;
}
