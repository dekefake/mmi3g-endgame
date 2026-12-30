/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN18CSPSwdlConfigProxyD1Ev=0x08608670 _ZN18CSPSwdlConfigProxyD0Ev=0x086085d8 _ZTV18CSPSwdlConfigProxy=0x095a4f28 _ZN18CSPSwdlClientProxyD1Ev=0x086bfd48 _ZN18CSPSwdlClientProxyD0Ev=0x086bfd68 _ZTV18CSPSwdlClientProxy=0x095c698c _ZN19CSPSwdlDevCtrlProxyD1Ev=0x086c3548 _ZN19CSPSwdlDevCtrlProxyD0Ev=0x086c3484 _ZTV19CSPSwdlDevCtrlProxy=0x095c6cec _ZN16CSPHStartupProxyD1Ev=0x0871e034 _ZN16CSPHStartupProxyD0Ev=0x0871e064 _ZTV16CSPHStartupProxy=0x095d878c _ZN16CPPhonebookProxyD1Ev=0x08721360 _ZN16CPPhonebookProxyD0Ev=0x08721270 _ZTV16CPPhonebookProxy=0x095d8a7c _ZN20CSPHSwdlLoggingProxyD1Ev=0x08723fe4 _ZN20CSPHSwdlLoggingProxyD0Ev=0x08723f18 _ZTV20CSPHSwdlLoggingProxy=0x095d8dd8 _ZN21CSPHSwdlProgressProxyD1Ev=0x08726cb0 _ZN21CSPHSwdlProgressProxyD0Ev=0x08726c14 _ZTV21CSPHSwdlProgressProxy=0x095d90e4 _ZN14CSPHOnOffProxyD1Ev=0x08768b40 _ZN14CSPHOnOffProxyD0Ev=0x08768ad8 _ZTV14CSPHOnOffProxy=0x095e53bc _ZN13CSGOnOffProxyD1Ev=0x0876bd6c _ZN13CSGOnOffProxyD0Ev=0x0876bd9c _ZTV13CSGOnOffProxy=0x095e570c _ZN26CSGRouteTreeExtensionProxyD1Ev=0x08dd2c50 _ZN26CSGRouteTreeExtensionProxyD0Ev=0x08dd2bfc _ZTV26CSGRouteTreeExtensionProxy=0x098521c0 _ZN19CSGBTTelephonyProxyD1Ev=0x08fb78bc _ZN19CSGBTTelephonyProxyD0Ev=0x08fb7878 _ZTV19CSGBTTelephonyProxy=0x09952308 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN19CSwdlDomainVersionsD1Ev=0x08607c60 _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN12CChannelListD1Ev=0x0808588c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN19CSwdlConnectionInfoD1Ev=0x08725420 _ZN20CSwdlModuleStateListD1Ev=0x0861d890 _ZN13CSystemUptimeD1Ev=0x0876cffc _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN13CNavSelectionD1Ev=0x0815d2c8 _ZN16CNavSegmentCardsD1Ev=0x0815d798 */
#include "swdlProxies.h"

CSPSwdlConfigProxy::~CSPSwdlConfigProxy()
{
    disconnect();
}

CSPSwdlClientProxy::~CSPSwdlClientProxy()
{
}

CSPSwdlDevCtrlProxy::~CSPSwdlDevCtrlProxy()
{
    disconnect();
}

CSPHStartupProxy::~CSPHStartupProxy()
{
    disconnect();
}

CPPhonebookProxy::~CPPhonebookProxy()
{
    disconnect();
}

CSPHSwdlLoggingProxy::~CSPHSwdlLoggingProxy()
{
    disconnect();
}

CSPHSwdlProgressProxy::~CSPHSwdlProgressProxy()
{
    disconnect();
}

CSPHOnOffProxy::~CSPHOnOffProxy()
{
    disconnect();
}

CSGOnOffProxy::~CSGOnOffProxy()
{
    disconnect();
}

CSGRouteTreeExtensionProxy::~CSGRouteTreeExtensionProxy()
{
    disconnect();
}

CSGBTTelephonyProxy::~CSGBTTelephonyProxy()
{
    disconnect();
}
