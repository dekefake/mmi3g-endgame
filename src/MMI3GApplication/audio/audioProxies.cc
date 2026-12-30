/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN29CSGAudioManagementClientProxyD1Ev=0x0838de68 _ZN29CSGAudioManagementClientProxyD0Ev=0x0838de88 _ZTV29CSGAudioManagementClientProxy=0x094e72a4 _ZN23CSGAudioManagementProxyD1Ev=0x0839135c _ZN23CSGAudioManagementProxyD0Ev=0x083912a0 _ZTV23CSGAudioManagementProxy=0x094e754c _ZN13CSGSoundProxyD1Ev=0x08395cc8 _ZN13CSGSoundProxyD0Ev=0x08395e58 _ZTV13CSGSoundProxy=0x094e7908 _ZN18CSPHMapViewerProxyD1Ev=0x09065ddc _ZN18CSPHMapViewerProxyD0Ev=0x09065ccc _ZTV18CSPHMapViewerProxy=0x0998b720 _ZN20CSPHNavDiagInfoProxyD1Ev=0x09069524 _ZN20CSPHNavDiagInfoProxyD0Ev=0x090694e0 _ZTV20CSPHNavDiagInfoProxy=0x0998b9f4 _ZN12CSPHTmcProxyD1Ev=0x0906b774 _ZN12CSPHTmcProxyD0Ev=0x0906b6e8 _ZTV12CSPHTmcProxy=0x0998bc08 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN15CForegroundDataD1Ev=0x0838eaa8 _ZN11CVolumeDataD1Ev=0x0838e8da _ZN11CTrebleDataD1Ev=0x0838e92a _ZN9CBassDataD1Ev=0x0838e97a _ZN12CBalanceDataD1Ev=0x0838e9ca _ZN10CFaderDataD1Ev=0x0838ea1a _ZN13CSurroundDataD1Ev=0x0838ea62 _ZN14CEntSourceListD1Ev=0x0838bdfc _ZN22CAudioAttributeSettingD1Ev=0x08392ba8 _ZN18CSGSoundAttribute2D1Ev=0x08392b52 _ZN18CSGSoundAttribute3D1Ev=0x08392cb6 _ZN11CAudioRangeD1Ev=0x08392cfa _ZN19CSGSoundAttribute13D1Ev=0x08392d74 _ZN16CAudioAttributeSD1Ev=0x08392bf6 _ZN16CAudioAttributeID1Ev=0x08392c3a _ZN23CAudioAttributeSoundSetD1Ev=0x08392c7e _ZN9CHBStringD1Ev=0x08077774 _ZN12CChannelListD1Ev=0x0808588c _ZN18ScreenViewPortListD1Ev=0x0855e1ec _ZN9CDmsOrderD1Ev=0x08111b6c _ZN10CScaleListD1Ev=0x08111b1c _ZN14VisiblePOIListD1Ev=0x08562a64 _ZN17CSelectedSegmentsD1Ev=0x09061bbc _ZN9InfoEntryD1Ev=0x0855e2d8 _ZN10CRouteListD1Ev=0x0855e1c4 _ZN8CMapViewD1Ev=0x09061bfc _ZN10CTmcIdListD1Ev=0x0804d504 _ZN8InfoListD1Ev=0x08562ab4 _ZN20CTmcEventDetailsListD1Ev=0x085ad970 */
#include "audioProxies.h"

CSGAudioManagementClientProxy::~CSGAudioManagementClientProxy()
{
}

CSGAudioManagementProxy::~CSGAudioManagementProxy()
{
    disconnect();
}

CSGSoundProxy::~CSGSoundProxy()
{
    disconnect();
}

CSPHMapViewerProxy::~CSPHMapViewerProxy()
{
    disconnect();
}

CSPHNavDiagInfoProxy::~CSPHNavDiagInfoProxy()
{
    disconnect();
}

CSPHTmcProxy::~CSPHTmcProxy()
{
    disconnect();
}
