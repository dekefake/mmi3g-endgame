/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN20CVideoConnectionListC1Ev=0x08429bd8 */

#include "CGPointerListBase.h"

class CVideoConnectionList : public CGPointerListBase {
public:
    CVideoConnectionList();
};

CVideoConnectionList::CVideoConnectionList()
{
    m_default = 0;
}
