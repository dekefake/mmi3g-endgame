/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CBrowserForwardDataC1ERKiS1_=0x083a4014 */

class CBrowserForwardData {
public:
    CBrowserForwardData(const int &value1, const int &value2);

private:
    int m_0;
    int m_4;
};

CBrowserForwardData::CBrowserForwardData(const int &value1, const int &value2)
{
    m_0 = value2;
    m_4 = value1;
}
