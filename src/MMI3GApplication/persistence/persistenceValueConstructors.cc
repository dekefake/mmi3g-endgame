/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN19CPersistenceInitObjC1Ev=0x08517f40 */

#include "CGPointerListBase.h"

class CPersistenceInitObj : public CGPointerListBase {
public:
    CPersistenceInitObj();
};

CPersistenceInitObj::CPersistenceInitObj()
{
    m_default = 0;
}
