/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN24CSPShutdownCallbackProxyC1Eii=0x091c994c _ZTV24CSPShutdownCallbackProxy=0x099db304 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091c98f8");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPShutdownCallbackProxy : public CHBClient {
public:
    CSPShutdownCallbackProxy(int a, int b);
    virtual ~CSPShutdownCallbackProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[2];
};

CSPShutdownCallbackProxy::CSPShutdownCallbackProxy(int a, int b)
    : CHBClient(a, b, 4, attributeInfo(), m_versions, m_requests)
{
}

CSPShutdownCallbackProxy *createCSPShutdownCallbackProxy(int a, int b) __asm__("FUN_091c999c");

CSPShutdownCallbackProxy *createCSPShutdownCallbackProxy(int a, int b)
{
    return new CSPShutdownCallbackProxy(a, b);
}
