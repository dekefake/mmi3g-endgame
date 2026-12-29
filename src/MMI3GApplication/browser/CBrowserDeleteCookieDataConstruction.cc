/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CBrowserDeleteCookieDataC1ERKi=0x083a592c */

class CBrowserDeleteCookieData {
public:
    CBrowserDeleteCookieData(const int &value);

private:
    int m_0;
};

CBrowserDeleteCookieData::CBrowserDeleteCookieData(const int &value)
{
    m_0 = value;
}
