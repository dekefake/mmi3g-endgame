/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN13CHBFlagColumnC1Ev=0x081a9694 */

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CHBFlagColumn : public CGPointerListBase {
public:
    CHBFlagColumn();

private:
    int m_12;
};

CHBFlagColumn::CHBFlagColumn()
{
    m_12 = 0;
}
