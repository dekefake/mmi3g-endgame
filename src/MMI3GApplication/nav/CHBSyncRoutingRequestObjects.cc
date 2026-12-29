/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN9CHBStringD2Ev=0x08077774 _ZN21CHBSyncRoutingRequestD1Ev=0x08de8ce4 */

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CHBSyncRoutingRequest : public CHBString {
public:
    ~CHBSyncRoutingRequest();

private:
    CMostPayload m_4;
    int m_8[5];
    CMostPayload m_28;
};

CHBSyncRoutingRequest::~CHBSyncRoutingRequest()
{
}
