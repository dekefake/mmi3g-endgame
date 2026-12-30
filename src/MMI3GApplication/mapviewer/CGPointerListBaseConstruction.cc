/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec */

#include "CGPointerListBase.h"

CGPointerListBase::CGPointerListBase()
{
    m_count = 0;
    m_capacity = 0;
    m_data = 0;
    m_default = 0;
}
