/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CBrowserFocusDataC1ERKiS1_=0x083a390c */

class CBrowserFocusData {
public:
    CBrowserFocusData(const int &value1, const int &value2);

private:
    int m_0;
    int m_4;
};

CBrowserFocusData::CBrowserFocusData(const int &value1, const int &value2)
{
    m_0 = value1;
    m_4 = value2;
}
