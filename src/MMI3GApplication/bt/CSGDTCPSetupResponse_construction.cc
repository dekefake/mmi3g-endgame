/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN15SDTCPSetupFlagsC1Ev=0x0848c340 _ZN19CSGDTCPSetupRequestC1Ev=0x0848d720 _ZN20CSGDTCPSetupResponseC1ER15CHBOutputStream=0x0848d3c0 _ZN20CSGDTCPSetupResponseC1Ev=0x0848d2f8 */
class CHBOutputStream;

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data0[24];
};

class CSGDTCPSetupResponse {
public:
    CSGDTCPSetupResponse();
    CSGDTCPSetupResponse(CHBOutputStream &stream);

    CMostPayload m_0;
    CMostPayload m_24;
};

class SDTCPSetupFlags {
public:
    SDTCPSetupFlags();
    ~SDTCPSetupFlags();

    char m_data[4];
};

class CSGDTCPSetupRequest {
public:
    CSGDTCPSetupRequest();

    CMostPayload m_0;
    CMostPayload m_24;
    CMostPayload m_48;
    SDTCPSetupFlags m_72;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CMostPayload &value) __asm__("FUN_0848d390");

CSGDTCPSetupResponse::CSGDTCPSetupResponse()
{
}

CSGDTCPSetupResponse::CSGDTCPSetupResponse(CHBOutputStream &stream)
{
    stream << m_0;
}

CSGDTCPSetupRequest::CSGDTCPSetupRequest()
{
}
