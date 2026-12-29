/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CGTmcIdArrayC1ERKS_=0x0808aadc */
class CGTmcIdArray {
public:
    CGTmcIdArray(const CGTmcIdArray &other);

    int m_0[4];
};

class CTunerEntry {
public:
    CGTmcIdArray tmcIdArray() const __asm__("FUN_083481c0");

    int m_0[19];
    CGTmcIdArray m_tmcIdArray;
};

CGTmcIdArray CTunerEntry::tmcIdArray() const
{
    return m_tmcIdArray;
}
