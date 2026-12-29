/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN29CSGDTCPParamsProviderResponseD1Ev=0x0852b5bc */

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CSGDTCPParamsProviderResponse {
public:
    ~CSGDTCPParamsProviderResponse();

private:
    int m_0;
    CMostPayload m_4;
    int m_8[5];
    CMostPayload m_28;
    int m_32[5];
    CMostPayload m_52;
};

CSGDTCPParamsProviderResponse::~CSGDTCPParamsProviderResponse()
{
}
