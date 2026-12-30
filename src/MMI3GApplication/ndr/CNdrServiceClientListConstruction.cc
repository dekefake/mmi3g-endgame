/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN21CNdrServiceClientListC1Ev=0x085417b0 */

#include "CGPointerListBase.h"

class CNdrServiceClientList : public CGPointerListBase {
public:
    CNdrServiceClientList();
};

CNdrServiceClientList::CNdrServiceClientList()
{
    m_default = 0;
}
