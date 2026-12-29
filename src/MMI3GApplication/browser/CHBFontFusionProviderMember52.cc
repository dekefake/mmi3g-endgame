/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN29CHBFontFusionProviderMember52C1Ev=0x083bfc54 */

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CHBFontFusionProviderMember52 : public CGPointerListBase {
public:
    CHBFontFusionProviderMember52();
    int m_12;
};

CHBFontFusionProviderMember52::CHBFontFusionProviderMember52()
    : m_12(0)
{
}
