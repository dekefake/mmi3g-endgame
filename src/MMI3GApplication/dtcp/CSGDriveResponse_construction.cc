/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CDriveStateC1Ev=0x08f6f8b4 _ZN11CPickupInfoC1Ev=0x08f6ff28 _ZN12CLoaderStateC1Ev=0x08f70064 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN13CSlotNameListC1Ev=0x0844b980 _ZN14CDTCPJobStatusC1Ev=0x0844f81c _ZN14CGDTCPResponseC1ER15CHBOutputStream=0x08451f38 _ZN15CAudioDriveInfoC1Ev=0x08f6fb84 _ZN15CSlotStatusListC1Ev=0x0844b610 _ZN16CSGDriveResponseC1ER15CHBOutputStream=0x0844de44 _ZN16CSGDriveResponseC1Ev=0x0844d99c */
class CHBOutputStream;

class CAudioDriveInfo {
public:
    CAudioDriveInfo();
    ~CAudioDriveInfo();

    char m_data0[44];
};

class CPickupInfo {
public:
    CPickupInfo();
    ~CPickupInfo();

    char m_data0[12];
};

class CSlotStatusList {
public:
    CSlotStatusList();
    ~CSlotStatusList();

    char m_data0[16];
};

class CDriveState {
public:
    CDriveState();
    ~CDriveState();

    char m_data0[12];
};

class CLoaderState {
public:
    CLoaderState();
    ~CLoaderState();

    char m_data0[12];
};

class CSlotNameList {
public:
    CSlotNameList();
    ~CSlotNameList();

    char m_data[4];
};

class CSGDriveResponse {
public:
    CSGDriveResponse();
    CSGDriveResponse(CHBOutputStream &stream);

    CAudioDriveInfo m_0;
    CPickupInfo m_44;
    CSlotStatusList m_56;
    CDriveState m_72;
    CLoaderState m_84;
    CSlotNameList m_96;
};

class CDTCPJobStatus {
public:
    CDTCPJobStatus();
    ~CDTCPJobStatus();

    char m_data0[20];
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data[4];
};

class CGDTCPResponse {
public:
    CGDTCPResponse(CHBOutputStream &stream);

    CDTCPJobStatus m_0;
    CMostPayload m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CAudioDriveInfo &value) __asm__("FUN_0844dd70");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CDTCPJobStatus &value) __asm__("FUN_08451ea8");

CSGDriveResponse::CSGDriveResponse()
{
}

CSGDriveResponse::CSGDriveResponse(CHBOutputStream &stream)
{
    stream << m_0;
}

CGDTCPResponse::CGDTCPResponse(CHBOutputStream &stream)
{
    stream << m_0;
}
