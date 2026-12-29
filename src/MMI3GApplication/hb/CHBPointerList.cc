/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBPointerListC1Ev=0x0807c154 _ZN17CGPointerListBaseC2Ev=0x0805f2ec */

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CHBPointerList : public CGPointerListBase {
public:
    CHBPointerList();
    int m_12;
};

CHBPointerList::CHBPointerList()
    : m_12(0)
{
}
