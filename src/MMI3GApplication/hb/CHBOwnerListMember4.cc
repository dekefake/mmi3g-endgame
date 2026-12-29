/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN19CHBOwnerListMember4C1Ev=0x0808d7a0 */

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CHBOwnerListMember4 : public CGPointerListBase {
public:
    CHBOwnerListMember4();
    int m_12;
};

CHBOwnerListMember4::CHBOwnerListMember4()
    : m_12(0)
{
}
