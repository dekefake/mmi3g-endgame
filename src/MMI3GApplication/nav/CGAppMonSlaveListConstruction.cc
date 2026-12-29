/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CAppMonSlaveListBaseC2Ev=0x08de1bfc _ZN17CGAppMonSlaveListC1Ei=0x08de1c1c */

class CAppMonSlaveListBase {
public:
    CAppMonSlaveListBase();

    int m_0[16];
};

class CGAppMonSlaveList : public CAppMonSlaveListBase {
public:
    CGAppMonSlaveList(int value);

private:
    int m_64;
};

CGAppMonSlaveList::CGAppMonSlaveList(int value)
{
    m_64 = value;
}
