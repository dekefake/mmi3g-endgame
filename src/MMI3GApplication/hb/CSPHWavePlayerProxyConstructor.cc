/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN19CSPHWavePlayerProxyC1Eii=0x091c6a2c _ZTV19CSPHWavePlayerProxy=0x099daf38 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091c69d4");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHWavePlayerProxy : public CHBClient {
public:
    CSPHWavePlayerProxy(int a, int b);
    virtual ~CSPHWavePlayerProxy();

private:
    int m_100[2];
    int m_versions[2];
    int m_requests[4];
};

CSPHWavePlayerProxy::CSPHWavePlayerProxy(int a, int b)
    : CHBClient(a, b, 7, attributeInfo(), m_versions, m_requests)
{
}

CSPHWavePlayerProxy *createCSPHWavePlayerProxy(int a, int b) __asm__("FUN_091c6a7c");

CSPHWavePlayerProxy *createCSPHWavePlayerProxy(int a, int b)
{
    return new CSPHWavePlayerProxy(a, b);
}
