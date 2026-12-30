/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNaviContainerC1Ev=0x085cfef0 _ZN20CNavRouteDestinationC1Ev=0x08569d58 _ZN7CFieldCC1Ev=0x085cee00 */

struct CNaviContainer {
    CNaviContainer();
    int m_0;
};

struct CFieldC {
    CFieldC();
    int m_0;
};

struct CNavRouteDestination {
    CNavRouteDestination();
    CNaviContainer m_0;
    int m_pad1[25];
    CFieldC m_104;
};

CNavRouteDestination::CNavRouteDestination()
{
}
