/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN11CHBParaBool3setEi=0x0809e690 */
#include "CHBLogFuncBase.h"
#include "CHBParaBool.h"

#pragma interface

class CTmcSwitchFunction {
public:
    int set(int on) __asm__("FUN_081b12b8");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaBool m_set;
};

int CTmcSwitchFunction::set(int on)
{
    int isChanged = m_set.set(on);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}
