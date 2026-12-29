/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CCarServiceBaseDataC1Ev=0x0915fd74 _ZN20CCarServiceBaseData2C1Ev=0x0915fde6 */

class CCarServiceBaseData {
public:
    CCarServiceBaseData();

    signed char m_0;
    signed char m_1;
};

class CCarServiceBaseData2 {
public:
    CCarServiceBaseData2();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

CCarServiceBaseData::CCarServiceBaseData()
{
    m_0 = 0;
    m_1 = 0;
}

CCarServiceBaseData2::CCarServiceBaseData2()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}
