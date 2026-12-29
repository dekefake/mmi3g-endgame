/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN15CHBStringColumnC1Ev=0x081b8ff4 _ZN15CHBStreamColumnC1Ev=0x081b9014 */

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CHBStreamColumn : public CGPointerListBase {
public:
    CHBStreamColumn();

    int m_12;
};

class CHBStringColumn : public CGPointerListBase {
public:
    CHBStringColumn();

    int m_12;
};

CHBStringColumn::CHBStringColumn()
{
    m_12 = 0;
}

CHBStreamColumn::CHBStreamColumn()
{
    m_12 = 0;
}
