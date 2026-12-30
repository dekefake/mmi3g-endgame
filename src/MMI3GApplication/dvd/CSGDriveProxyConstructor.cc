/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN13CSGDriveProxyC1EPKcRK10CHBChannel=0x0844d068 _ZTV13CSGDriveProxy=0x0951b920 _ZN15CAudioDriveInfoC1Ev=0x08f6fb84 _ZN11CPickupInfoC1Ev=0x08f6ff28 _ZN15CSlotStatusListC1Ev=0x0844b610 _ZN11CDriveStateC1Ev=0x08f6f8b4 _ZN12CLoaderStateC1Ev=0x08f70064 _ZN13CSlotNameListC1Ev=0x0844b980 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0844ce80");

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

class CSGDriveProxy : public CHBProxyBase {
public:
    CSGDriveProxy(const char *key, const CHBChannel &channel);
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

CSGDriveProxy::CSGDriveProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 19, attributeInfo(), m_versions, m_requests)
{
}

CSGDriveProxy *createCSGDriveProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0844d124");

CSGDriveProxy *createCSGDriveProxy(const char *key, const CHBChannel &channel)
{
    return new CSGDriveProxy(key, channel);
}
