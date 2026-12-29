/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN17CGTmcFilterVectorC1Ev=0x08d60ca0 */

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CGTmcFilterVector : public CGPointerListBase {
public:
    CGTmcFilterVector();

private:
    int m_12;
};

CGTmcFilterVector::CGTmcFilterVector()
{
    m_12 = 0;
}
