/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN19CGNavDevCommandListC1Ev=0x08d9ff68 */

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CGNavDevCommandList : public CGPointerListBase {
public:
    CGNavDevCommandList();

private:
    int m_12;
};

CGNavDevCommandList::CGNavDevCommandList()
{
    m_12 = 0;
}
