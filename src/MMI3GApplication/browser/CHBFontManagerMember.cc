/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN20CHBFontManagerMemberC1Ev=0x083be468 */

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CHBFontManagerMember : public CGPointerListBase {
public:
    CHBFontManagerMember();
    int m_12;
};

CHBFontManagerMember::CHBFontManagerMember()
    : m_12(0)
{
}
