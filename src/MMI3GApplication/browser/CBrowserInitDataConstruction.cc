/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CBrowserInitDataC1ERKi=0x083a505c */

class CBrowserInitData {
public:
    CBrowserInitData(const int &value);

private:
    int m_0;
};

CBrowserInitData::CBrowserInitData(const int &value)
{
    m_0 = value;
}
