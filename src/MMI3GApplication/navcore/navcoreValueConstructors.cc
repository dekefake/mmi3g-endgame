/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN15CNavcoreInitObjC1Ev=0x08e88804 */

#include "CGPointerListBase.h"

class CNavcoreInitObj : public CGPointerListBase {
public:
    CNavcoreInitObj();
};
CNavcoreInitObj::CNavcoreInitObj()
{
    m_default = 0;
}
