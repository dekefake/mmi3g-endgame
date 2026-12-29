/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGSegmentIdC1Ev=0x081b030c _ZN28CSGRouteTreeExtensionRequestC1Ev=0x08180a84 _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN28CSGRouteTreeExtensionRequestD1Ev=0x08180a9c */

class CGSegmentId {
public:
    CGSegmentId();
    ~CGSegmentId();

    int m_0;
};

class CSGRouteTreeExtensionRequest {
public:
    CSGRouteTreeExtensionRequest();
    ~CSGRouteTreeExtensionRequest();

private:
    int m_0[4];
    CGSegmentId m_16;
};

CSGRouteTreeExtensionRequest::CSGRouteTreeExtensionRequest()
{
}

CSGRouteTreeExtensionRequest::~CSGRouteTreeExtensionRequest()
{
}
