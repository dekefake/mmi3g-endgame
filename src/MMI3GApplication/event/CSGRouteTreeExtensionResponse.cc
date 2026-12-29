/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CNavSelectionC1Ev=0x08d66e20 _ZN16CNavSegmentCardsC1Ev=0x0815d990 _ZN29CSGRouteTreeExtensionResponseC1Ev=0x081803fc */

struct CNavSelection {
    CNavSelection();
    int m_0;
};

struct CNavSegmentCards {
    CNavSegmentCards();
    int m_0;
};

struct CSGRouteTreeExtensionResponse {
    CSGRouteTreeExtensionResponse();
    int m_pad0[5];
    CNavSelection m_20;
    int m_pad1[184];
    CNavSegmentCards m_760;
};

CSGRouteTreeExtensionResponse::CSGRouteTreeExtensionResponse()
{
}
