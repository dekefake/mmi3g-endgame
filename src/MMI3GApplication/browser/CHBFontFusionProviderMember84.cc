/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN29CHBFontFusionProviderMember84C1Ev=0x083bfc94 */

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CHBFontFusionProviderMember84 : public CGPointerListBase {
public:
    CHBFontFusionProviderMember84();
    int m_12;
};

CHBFontFusionProviderMember84::CHBFontFusionProviderMember84()
    : m_12(0)
{
}
