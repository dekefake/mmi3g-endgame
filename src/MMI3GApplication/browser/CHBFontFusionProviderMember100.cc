/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN30CHBFontFusionProviderMember100C1Ev=0x083bfcb4 */

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CHBFontFusionProviderMember100 : public CGPointerListBase {
public:
    CHBFontFusionProviderMember100();
    int m_12;
};

CHBFontFusionProviderMember100::CHBFontFusionProviderMember100()
    : m_12(0)
{
}
