/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN20CHBFontManagerMemberC1Ev=0x083be468 */

#include "CGPointerListBase.h"

class CHBFontManagerMember : public CGPointerListBase {
public:
    CHBFontManagerMember();
};

CHBFontManagerMember::CHBFontManagerMember()
{
    m_default = 0;
}
