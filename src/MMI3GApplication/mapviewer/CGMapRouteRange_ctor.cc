/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CGMapRouteRangeC1ERKS_iiii=0x08d65e60 _ZN18CMapRouteRangeBaseC2ERKS_=0x08338a58 _ZTV15CGMapRouteRange=0x0983cde4 */
#pragma interface

class CMapRouteRangeBase {
public:
    CMapRouteRangeBase(const CMapRouteRangeBase &other);
    virtual void vf08();

    int m_4[9];
};

class CGMapRouteRange : public CMapRouteRangeBase {
public:
    CGMapRouteRange(const CGMapRouteRange &other, int c, int d, int e, int f);

private:
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
};

CGMapRouteRange::CGMapRouteRange(const CGMapRouteRange &other, int c, int d, int e, int f)
    : CMapRouteRangeBase(other), m_40(other.m_40), m_44(e), m_48(f), m_52(0), m_56(c), m_60(d)
{
}
