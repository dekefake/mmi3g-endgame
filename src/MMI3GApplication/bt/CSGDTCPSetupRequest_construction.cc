/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN15SDTCPSetupFlagsC1Ev=0x0848c340 _ZN19CSGDTCPSetupRequestC1ER15CHBOutputStream=0x0848d7d8 */
class CHBOutputStream;

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data0[24];
};

class SDTCPSetupFlags {
public:
    SDTCPSetupFlags();
    ~SDTCPSetupFlags();

    char m_data[4];
};

class CSGDTCPSetupRequest {
public:
    CSGDTCPSetupRequest(CHBOutputStream &stream);

    CMostPayload m_0;
    CMostPayload m_24;
    CMostPayload m_48;
    SDTCPSetupFlags m_72;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CMostPayload &value) __asm__("FUN_0848d790");

CSGDTCPSetupRequest::CSGDTCPSetupRequest(CHBOutputStream &stream)
{
    stream << m_0;
}
