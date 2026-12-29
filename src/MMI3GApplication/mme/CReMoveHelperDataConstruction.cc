/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN17CReMoveHelperDataC1Ev=0x083ec8cc */

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CReMoveHelperData : public CGPointerListBase {
public:
    CReMoveHelperData();

private:
    int m_12;
};

CReMoveHelperData::CReMoveHelperData()
{
    m_12 = 0;
}
