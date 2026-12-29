/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN19CHBFontManagerCacheC1Ev=0x083be488 */

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CHBFontManagerCache : public CGPointerListBase {
public:
    CHBFontManagerCache();
    int m_12;
};

CHBFontManagerCache::CHBFontManagerCache()
    : m_12(0)
{
}
