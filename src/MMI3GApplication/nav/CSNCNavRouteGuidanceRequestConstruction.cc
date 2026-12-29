/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CMostHandleC2Ev=0x08defd08 _ZN27CSNCNavRouteGuidanceRequestC1Ev=0x081d2714 _ZN11CMostHandleD2Ev=0x08defd54 _ZN27CSNCNavRouteGuidanceRequestD1Ev=0x081d2798 */

class CMostHandle {
public:
    CMostHandle();
    ~CMostHandle();

    int m_0;
};

class CSNCNavRouteGuidanceRequest : public CMostHandle {
public:
    CSNCNavRouteGuidanceRequest();
    ~CSNCNavRouteGuidanceRequest();
};

CSNCNavRouteGuidanceRequest::CSNCNavRouteGuidanceRequest()
{
}

CSNCNavRouteGuidanceRequest::~CSNCNavRouteGuidanceRequest()
{
}
