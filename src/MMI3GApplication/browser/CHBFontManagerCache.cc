/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN19CHBFontManagerCacheC1Ev=0x083be488 */

#include "CGPointerListBase.h"

class CHBFontManagerCache : public CGPointerListBase {
public:
    CHBFontManagerCache();
};

CHBFontManagerCache::CHBFontManagerCache()
{
    m_default = 0;
}
