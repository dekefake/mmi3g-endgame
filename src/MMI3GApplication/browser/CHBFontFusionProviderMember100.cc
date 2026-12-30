/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN30CHBFontFusionProviderMember100C1Ev=0x083bfcb4 */

#include "CGPointerListBase.h"

class CHBFontFusionProviderMember100 : public CGPointerListBase {
public:
    CHBFontFusionProviderMember100();
};

CHBFontFusionProviderMember100::CHBFontFusionProviderMember100()
{
    m_default = 0;
}
