/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN19CSGMmeInternalProxyD1Ev=0x08452e38 _ZN19CSGMmeInternalProxyD0Ev=0x08452e58 _ZTV19CSGMmeInternalProxy=0x0951bff8 _ZN18CSGMmeExploreProxyD1Ev=0x0845456c _ZN18CSGMmeExploreProxyD0Ev=0x08454504 _ZTV18CSGMmeExploreProxy=0x0951c1ac _ZN13CSGMmeDBProxyD1Ev=0x08456294 _ZN13CSGMmeDBProxyD0Ev=0x084562d4 _ZTV13CSGMmeDBProxy=0x0951c400 _ZN14CSGMmeDVDProxyD1Ev=0x084592e0 _ZN14CSGMmeDVDProxyD0Ev=0x08459278 _ZTV14CSGMmeDVDProxy=0x0951c644 _ZN14CSGMmeRipProxyD1Ev=0x0845c4ac _ZN14CSGMmeRipProxyD0Ev=0x0845c500 _ZTV14CSGMmeRipProxy=0x0951c898 _ZN17CSGMmeBrowseProxyD1Ev=0x0845ed64 _ZN17CSGMmeBrowseProxyD0Ev=0x0845ed94 _ZTV17CSGMmeBrowseProxy=0x0951caf4 _ZN19CSGMmePlaybackProxyD1Ev=0x084629d4 _ZN19CSGMmePlaybackProxyD0Ev=0x08462920 _ZTV19CSGMmePlaybackProxy=0x0951cd90 _ZN11CSGMmeProxyD1Ev=0x084660b0 _ZN11CSGMmeProxyD0Ev=0x0846605c _ZTV11CSGMmeProxy=0x0951d084 _ZN18CSPHMedialistProxyD1Ev=0x0918d96c _ZN18CSPHMedialistProxyD0Ev=0x0918d904 _ZTV18CSPHMedialistProxy=0x099d77a8 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN9CHBStringD1Ev=0x08077774 _ZN16CExploreItemListD1Ev=0x083f0864 _ZN16CDvdPlayPositionD1Ev=0x084572f0 _ZN19CSGMmeDVDAttribute2D1Ev=0x083f36e8 _ZN16CDvdSubtitleListD1Ev=0x083f36c0 _ZN19CSGMmeRipAttribute2D1Ev=0x0845c3cc _ZN13CPlayerStatusD1Ev=0x0845fbb4 _ZN13CPlayPositionD1Ev=0x0845fc40 _ZN13CAutoPlayInfoD1Ev=0x0845fcfc _ZN12CSkipPreviewD1Ev=0x0845fd96 _ZN19CHydraContainerListD1Ev=0x080afab8 _ZN13CMetadataListD1Ev=0x083faac8 _ZN14CSyncStateListD1Ev=0x083e4554 _ZN11CMediumListD1Ev=0x0876e40c _ZN23CSPHMedialistAttribute2D1Ev=0x0918c9a4 _ZN19CPlaybackDeviceListD1Ev=0x0876e5ac */
#include "mmeProxies.h"

CSGMmeInternalProxy::~CSGMmeInternalProxy()
{
}

CSGMmeExploreProxy::~CSGMmeExploreProxy()
{
    disconnect();
}

CSGMmeDBProxy::~CSGMmeDBProxy()
{
    disconnect();
}

CSGMmeDVDProxy::~CSGMmeDVDProxy()
{
    disconnect();
}

CSGMmeRipProxy::~CSGMmeRipProxy()
{
    disconnect();
}

CSGMmeBrowseProxy::~CSGMmeBrowseProxy()
{
    disconnect();
}

CSGMmePlaybackProxy::~CSGMmePlaybackProxy()
{
    disconnect();
}

CSGMmeProxy::~CSGMmeProxy()
{
    disconnect();
}

CSPHMedialistProxy::~CSPHMedialistProxy()
{
    disconnect();
}
