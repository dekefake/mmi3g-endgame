/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CBrowserStopDataC1ERKiS1_=0x083a3d14 */

class CBrowserStopData {
public:
    CBrowserStopData(const int &value1, const int &value2);

private:
    int m_0;
    int m_4;
};

CBrowserStopData::CBrowserStopData(const int &value1, const int &value2)
{
    m_0 = value2;
    m_4 = value1;
}
