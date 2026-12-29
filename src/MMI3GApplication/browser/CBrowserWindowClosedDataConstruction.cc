/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CBrowserWindowClosedDataC1ERKi=0x083a5aa0 */

class CBrowserWindowClosedData {
public:
    CBrowserWindowClosedData(const int &value);

private:
    int m_0;
};

CBrowserWindowClosedData::CBrowserWindowClosedData(const int &value)
{
    m_0 = value;
}
