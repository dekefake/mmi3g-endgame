/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN20CSGDTCPSetupResponseD1Ev=0x0848d368 */

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CSGDTCPSetupResponse {
public:
    ~CSGDTCPSetupResponse();

private:
    CMostPayload m_0;
    int m_4[5];
    CMostPayload m_24;
};

CSGDTCPSetupResponse::~CSGDTCPSetupResponse()
{
}
