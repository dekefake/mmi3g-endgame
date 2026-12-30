/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN16CGDTCPDebugProxyC1EPKcRK10CHBChannel=0x0844eca8 _ZTV16CGDTCPDebugProxy=0x0951bb08 _ZN29CSGVideoManagementClientProxyC1EPKcRK10CHBChannel=0x0847c164 _ZTV29CSGVideoManagementClientProxy=0x0951e148 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#pragma interface

#include "CHBProxyBase.h"

const CHBProxyInfo *dtcpDebugInterface() __asm__("FUN_0844ec58");
const CHBProxyInfo *videoManagementInterface() __asm__("FUN_0847c114");

class CGDTCPDebugProxy : public CHBProxyBase {
public:
    CGDTCPDebugProxy(const char *key, const CHBChannel &channel);
    virtual ~CGDTCPDebugProxy();
};

class CSGVideoManagementClientProxy : public CHBProxyBase {
public:
    CSGVideoManagementClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGVideoManagementClientProxy();
};

CGDTCPDebugProxy::CGDTCPDebugProxy(const char *key, const CHBChannel &channel) : CHBProxyBase(key, channel, 8, dtcpDebugInterface(), 0, 0)
{
}

CSGVideoManagementClientProxy::CSGVideoManagementClientProxy(const char *key, const CHBChannel &channel) : CHBProxyBase(key, channel, 19, videoManagementInterface(), 0, 0)
{
}

CGDTCPDebugProxy *createCGDTCPDebugProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0844ecf4");
CGDTCPDebugProxy *createCGDTCPDebugProxy(const char *key, const CHBChannel &channel)
{
    return new CGDTCPDebugProxy(key, channel);
}

CSGVideoManagementClientProxy *createCSGVideoManagementClientProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0847c1b0");
CSGVideoManagementClientProxy *createCSGVideoManagementClientProxy(const char *key, const CHBChannel &channel)
{
    return new CSGVideoManagementClientProxy(key, channel);
}
