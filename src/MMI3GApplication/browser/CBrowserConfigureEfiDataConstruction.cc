/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CBrowserConfigureEfiDataC1ERKi=0x083a56ac */

class CBrowserConfigureEfiData {
public:
    CBrowserConfigureEfiData(const int &value);

private:
    int m_0;
};

CBrowserConfigureEfiData::CBrowserConfigureEfiData(const int &value)
{
    m_0 = value;
}
