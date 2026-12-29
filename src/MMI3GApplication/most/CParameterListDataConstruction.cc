/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN18CParameterListDataC1Ev=0x0809e0e0 */

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CParameterListData : public CGPointerListBase {
public:
    CParameterListData();

private:
    int m_12;
};

CParameterListData::CParameterListData()
{
    m_12 = 0;
}
