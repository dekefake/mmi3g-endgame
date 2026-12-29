/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15SDTCPSetupFlagsD1Ev=0x0848c3a6 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN19CSGDTCPSetupRequestD1Ev=0x0848d758 */

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class SDTCPSetupFlags {
public:
    ~SDTCPSetupFlags();

    int m_0;
};

class CSGDTCPSetupRequest {
public:
    ~CSGDTCPSetupRequest();

private:
    CMostPayload m_0;
    int m_4[5];
    CMostPayload m_24;
    int m_28[5];
    CMostPayload m_48;
    int m_52[5];
    SDTCPSetupFlags m_72;
};

CSGDTCPSetupRequest::~CSGDTCPSetupRequest()
{
}
