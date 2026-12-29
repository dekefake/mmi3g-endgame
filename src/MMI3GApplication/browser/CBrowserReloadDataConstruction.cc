/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CBrowserReloadDataC1ERKiS1_=0x083a3b84 */

class CBrowserReloadData {
public:
    CBrowserReloadData(const int &value1, const int &value2);

private:
    int m_0;
    int m_4;
};

CBrowserReloadData::CBrowserReloadData(const int &value1, const int &value2)
{
    m_0 = value2;
    m_4 = value1;
}
