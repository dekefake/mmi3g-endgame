/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN15CMostDataVectorC1Ev=0x084ecec0 */

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CMostDataVector : public CGPointerListBase {
public:
    CMostDataVector();

private:
    int m_12;
};

CMostDataVector::CMostDataVector()
{
    m_12 = 0;
}
