/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN29CHBNetBlockInformationRequestC1Ev=0x08deb23c _ZN12CMostPayloadD1Ev=0x0807d524 _ZN29CHBNetBlockInformationRequestD1Ev=0x08deb254 */

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    int m_0;
};

class CHBNetBlockInformationRequest {
public:
    CHBNetBlockInformationRequest();
    ~CHBNetBlockInformationRequest();

private:
    int m_0[3];
    CMostPayload m_12;
};

CHBNetBlockInformationRequest::CHBNetBlockInformationRequest()
{
}

CHBNetBlockInformationRequest::~CHBNetBlockInformationRequest()
{
}
