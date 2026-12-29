/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CBrowserPanelDataC1ERKi=0x083a46ec */

class CBrowserPanelData {
public:
    CBrowserPanelData(const int &value);

private:
    int m_0;
};

CBrowserPanelData::CBrowserPanelData(const int &value)
{
    m_0 = value;
}
