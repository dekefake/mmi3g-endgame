/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHbMemberCC1Ev=0x0807162c _ZN17CGPointerListBaseC2Ev=0x0805f2ec */

#include "CGPointerListBase.h"

class CHbMemberC : public CGPointerListBase {
public:
    CHbMemberC();
};

CHbMemberC::CHbMemberC()
{
    m_default = 0;
}
