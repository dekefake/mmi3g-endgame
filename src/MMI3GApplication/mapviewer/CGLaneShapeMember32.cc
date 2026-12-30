/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN19CGLaneShapeMember32C1Ev=0x08d5e218 */

#include "CGPointerListBase.h"

class CGLaneShapeMember32 : public CGPointerListBase {
public:
    CGLaneShapeMember32();
};

CGLaneShapeMember32::CGLaneShapeMember32()
{
    m_default = 0;
}
