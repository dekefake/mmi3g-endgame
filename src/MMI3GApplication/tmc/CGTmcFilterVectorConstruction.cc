/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN17CGTmcFilterVectorC1Ev=0x08d60ca0 */

#include "CGPointerListBase.h"

class CGTmcFilterVector : public CGPointerListBase {
public:
    CGTmcFilterVector();
};

CGTmcFilterVector::CGTmcFilterVector()
{
    m_default = 0;
}
