/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN13CSGDriveProxyC1Eii=0x0844d068 _ZTV13CSGDriveProxy=0x0951b920 _ZN15CAudioDriveInfoC1Ev=0x08f6fb84 _ZN11CPickupInfoC1Ev=0x08f6ff28 _ZN15CSlotStatusListC1Ev=0x0844b610 _ZN11CDriveStateC1Ev=0x08f6f8b4 _ZN12CLoaderStateC1Ev=0x08f70064 _ZN13CSlotNameListC1Ev=0x0844b980 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0844ce80");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CAudioDriveInfo {
    CAudioDriveInfo();

    int m_0[11];
};

struct CPickupInfo {
    CPickupInfo();

    int m_0[3];
};

struct CSlotStatusList {
    CSlotStatusList();

    int m_0[4];
};

struct CDriveState {
    CDriveState();

    int m_0[3];
};

struct CLoaderState {
    CLoaderState();

    int m_0[3];
};

struct CSlotNameList {
    CSlotNameList();

    int m_0[5];
};

class CSGDriveProxy : public CHBClient {
public:
    CSGDriveProxy(int a, int b);
    virtual ~CSGDriveProxy();

private:
    CAudioDriveInfo m_100;
    CPickupInfo m_144;
    CSlotStatusList m_156;
    CDriveState m_172;
    CLoaderState m_184;
    CSlotNameList m_196;
    int m_versions[7];
    int m_requests[6];
};

CSGDriveProxy::CSGDriveProxy(int a, int b)
    : CHBClient(a, b, 19, attributeInfo(), m_versions, m_requests)
{
}

CSGDriveProxy *createCSGDriveProxy(int a, int b) __asm__("FUN_0844d124");

CSGDriveProxy *createCSGDriveProxy(int a, int b)
{
    return new CSGDriveProxy(a, b);
}
