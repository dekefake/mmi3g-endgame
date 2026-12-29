/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CSlotNameListD1Ev=0x0844b78c _ZN12CLoaderStateD1Ev=0x08f70084 _ZN12SDriveStatusD1Ev=0x08f6f8d8 _ZN15CSlotStatusListD1Ev=0x0844b764 _ZN11CPickupInfoD1Ev=0x08f6ff48 _ZN17CDriveInformationD2Ev=0x08f6fbb8 _ZN16CSGDriveResponseD1Ev=0x0844d8dc */

class CDriveInformation {
public:
    ~CDriveInformation();

    int m_0[11];
};

class CLoaderState {
public:
    ~CLoaderState();

    int m_0;
};

class CPickupInfo {
public:
    ~CPickupInfo();

    int m_0;
};

class CSlotNameList {
public:
    ~CSlotNameList();

    int m_0;
};

class SDriveStatus {
public:
    ~SDriveStatus();

    int m_0;
};

class CSlotStatusList {
public:
    ~CSlotStatusList();

    int m_0;
};

class CSGDriveResponse : public CDriveInformation {
public:
    ~CSGDriveResponse();

private:
    CPickupInfo m_44;
    int m_48[2];
    CSlotStatusList m_56;
    int m_60[3];
    SDriveStatus m_72;
    int m_76[2];
    CLoaderState m_84;
    int m_88[2];
    CSlotNameList m_96;
};

CSGDriveResponse::~CSGDriveResponse()
{
}
