/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CNavRouteOptionC1ERKS_=0x0833d0b8 _ZTV15CNavRouteOption=0x0948bdb8 */
#pragma interface

class CNavRouteOption {
public:
    virtual void vf00();
    CNavRouteOption(const CNavRouteOption &other);

private:
    int m_4;
    int m_8;
};

CNavRouteOption::CNavRouteOption(const CNavRouteOption &other) : m_4(other.m_4), m_8(other.m_8)
{
}
