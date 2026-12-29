/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN27CSNCNavMapRouteDisplayProxyC1Eii=0x081da7b4 _ZTV27CSNCNavMapRouteDisplayProxy=0x0940f554 _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN12CProxyHandleC1Ev=0x08defd08 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_081da75c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CNavDataBuffer {
    CNavDataBuffer(int size);

    int m_0[9];
};

struct CProxyHandle {
    CProxyHandle();

    int m_0[3];
};

class CSNCNavMapRouteDisplayProxy : public CHBClient {
public:
    CSNCNavMapRouteDisplayProxy(int a, int b);
    virtual ~CSNCNavMapRouteDisplayProxy();

private:
    CNavDataBuffer m_100;
    int m_versions[1];
    int m_requests[5];
    CProxyHandle m_160;
    CNavDataBuffer m_172;
    int m_208[3];
};

CSNCNavMapRouteDisplayProxy::CSNCNavMapRouteDisplayProxy(int a, int b)
    : CHBClient(a, b, 4, attributeInfo(), m_versions, m_requests), m_100(256), m_172(256)
{
}

CSNCNavMapRouteDisplayProxy *createCSNCNavMapRouteDisplayProxy(int a, int b) __asm__("FUN_081da83c");

CSNCNavMapRouteDisplayProxy *createCSNCNavMapRouteDisplayProxy(int a, int b)
{
    return new CSNCNavMapRouteDisplayProxy(a, b);
}
