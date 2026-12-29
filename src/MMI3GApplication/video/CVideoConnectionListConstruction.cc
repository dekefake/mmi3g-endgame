/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN20CVideoConnectionListC1Ev=0x08429bd8 */

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CVideoConnectionList : public CGPointerListBase {
public:
    CVideoConnectionList();

private:
    int m_12;
};

CVideoConnectionList::CVideoConnectionList()
{
    m_12 = 0;
}
