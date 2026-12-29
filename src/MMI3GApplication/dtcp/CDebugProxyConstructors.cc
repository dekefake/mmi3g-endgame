/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN8CHBProxyC2EiiiPKvii=0x080936c8 _ZN16CGDTCPDebugProxyC1Eii=0x0844eca8 _ZTV16CGDTCPDebugProxy=0x0951bb08 _ZN29CSGVideoManagementClientProxyC1Eii=0x0847c164 _ZTV29CSGVideoManagementClientProxy=0x0951e148 */
#pragma interface

void *operator new(unsigned size) throw();

const void *dtcpDebugInterface() __asm__("FUN_0844ec58");
const void *videoManagementInterface() __asm__("FUN_0847c114");

class CHBProxy {
public:
    CHBProxy(int address, int listener, int serviceId, const void *interface, int options, int flags);
    virtual ~CHBProxy();

private:
    int m_4[24];
};

class CGDTCPDebugProxy : public CHBProxy {
public:
    CGDTCPDebugProxy(int address, int listener);
    virtual ~CGDTCPDebugProxy();
};

class CSGVideoManagementClientProxy : public CHBProxy {
public:
    CSGVideoManagementClientProxy(int address, int listener);
    virtual ~CSGVideoManagementClientProxy();
};

CGDTCPDebugProxy::CGDTCPDebugProxy(int address, int listener) : CHBProxy(address, listener, 8, dtcpDebugInterface(), 0, 0)
{
}

CSGVideoManagementClientProxy::CSGVideoManagementClientProxy(int address, int listener) : CHBProxy(address, listener, 19, videoManagementInterface(), 0, 0)
{
}

CGDTCPDebugProxy *createCGDTCPDebugProxy(int address, int listener) __asm__("FUN_0844ecf4");
CGDTCPDebugProxy *createCGDTCPDebugProxy(int address, int listener)
{
    return new CGDTCPDebugProxy(address, listener);
}

CSGVideoManagementClientProxy *createCSGVideoManagementClientProxy(int address, int listener) __asm__("FUN_0847c1b0");
CSGVideoManagementClientProxy *createCSGVideoManagementClientProxy(int address, int listener)
{
    return new CSGVideoManagementClientProxy(address, listener);
}
