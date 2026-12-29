/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CBrowserSecurityDataC1ERKiS1_=0x083a462c */

class CBrowserSecurityData {
public:
    CBrowserSecurityData(const int &value1, const int &value2);

private:
    int m_0;
    int m_4;
};

CBrowserSecurityData::CBrowserSecurityData(const int &value1, const int &value2)
{
    m_0 = value1;
    m_4 = value2;
}
