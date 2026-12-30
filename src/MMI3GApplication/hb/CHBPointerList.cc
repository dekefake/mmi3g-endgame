/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CHBPointerListC1Ev=0x0807c154 _ZN17CGPointerListBaseC2Ev=0x0805f2ec */

#include "CGPointerListBase.h"

class CHBPointerList : public CGPointerListBase {
public:
    CHBPointerList();
};

CHBPointerList::CHBPointerList()
{
    m_default = 0;
}
