/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHbMemberCC1Ev=0x0807162c _ZN17CGPointerListBaseC2Ev=0x0805f2ec */

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CHbMemberC : public CGPointerListBase {
public:
    CHbMemberC();
    int m_12;
};

CHbMemberC::CHbMemberC()
    : m_12(0)
{
}
