/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CGMapRouteRange=0x0983cde4 _ZN18CMapRouteRangeBaseC2Ev=0x08338a58 _ZN15CGMapRouteRangeC1ERKS_=0x08d65e1c */

#pragma interface

class CMapRouteRangeBase {
public:
    CMapRouteRangeBase();
    virtual ~CMapRouteRangeBase();

    int m_4[9];
};

class CGMapRouteRange : public CMapRouteRangeBase {
public:
    CGMapRouteRange(const CGMapRouteRange &other);
    virtual ~CGMapRouteRange();

private:
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
};

CGMapRouteRange::CGMapRouteRange(const CGMapRouteRange &other)
{
    m_40 = other.m_40;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_52 = other.m_52;
    m_56 = other.m_56;
    m_60 = other.m_60;
}
