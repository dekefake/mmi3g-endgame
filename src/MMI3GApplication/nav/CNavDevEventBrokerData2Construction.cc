/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN23CNavDevEventBrokerData2C1Ev=0x08d7b604 */

#include "CGPointerListBase.h"

class CNavDevEventBrokerData2 : public CGPointerListBase {
public:
    CNavDevEventBrokerData2();
};

CNavDevEventBrokerData2::CNavDevEventBrokerData2()
{
    m_default = 0;
}
