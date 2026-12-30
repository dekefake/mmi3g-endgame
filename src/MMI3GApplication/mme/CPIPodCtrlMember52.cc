/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CPIPodCtrlMember52D1Ev=0x0878f48c _ZN25CPIPodCtrlMember52Member8D1Ev=0x0878f458 _ZN27CPIPodCtrlMember52Member116D1Ev=0x0878be10 */

struct CPIPodCtrlMember52Member116 {
    ~CPIPodCtrlMember52Member116();
    int m_0;
};

struct CPIPodCtrlMember52Member8 {
    ~CPIPodCtrlMember52Member8();
    int m_0;
};

struct CPIPodCtrlMember52 {
    ~CPIPodCtrlMember52();
    int m_pad0[2];
    CPIPodCtrlMember52Member8 m_8;
    int m_pad1[26];
    CPIPodCtrlMember52Member116 m_116;
};

CPIPodCtrlMember52::~CPIPodCtrlMember52()
{
}
