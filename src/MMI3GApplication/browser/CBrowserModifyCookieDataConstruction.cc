/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CBrowserModifyCookieDataC1ERKi=0x083a4ab4 */

class CBrowserModifyCookieData {
public:
    CBrowserModifyCookieData(const int &value);

private:
    int m_0;
};

CBrowserModifyCookieData::CBrowserModifyCookieData(const int &value)
{
    m_0 = value;
}
