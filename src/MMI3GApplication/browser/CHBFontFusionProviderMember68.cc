/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN29CHBFontFusionProviderMember68C1Ev=0x083bfc74 */

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CHBFontFusionProviderMember68 : public CGPointerListBase {
public:
    CHBFontFusionProviderMember68();
    int m_12;
};

CHBFontFusionProviderMember68::CHBFontFusionProviderMember68()
    : m_12(0)
{
}
