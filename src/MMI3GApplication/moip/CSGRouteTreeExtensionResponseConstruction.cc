/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CNavSegmentCardsD1Ev=0x0815d798 _ZN13CNavSelectionD1Ev=0x0815d2c8 _ZN29CSGRouteTreeExtensionResponseD1Ev=0x08180364 */

class CNavSegmentCards {
public:
    ~CNavSegmentCards();

    int m_0;
};

class CNavSelection {
public:
    ~CNavSelection();

    int m_0;
};

class CSGRouteTreeExtensionResponse {
public:
    ~CSGRouteTreeExtensionResponse();

private:
    int m_0[5];
    CNavSelection m_20;
    int m_24[184];
    CNavSegmentCards m_760;
};

CSGRouteTreeExtensionResponse::~CSGRouteTreeExtensionResponse()
{
}
