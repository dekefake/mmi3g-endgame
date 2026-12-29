/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN13CSPVCardProxyC1Eii=0x091c83cc _ZTV13CSPVCardProxy=0x099db144 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091c8374");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPVCardProxy : public CHBClient {
public:
    CSPVCardProxy(int a, int b);
    virtual ~CSPVCardProxy();

private:
    int m_requests[4];
};

CSPVCardProxy::CSPVCardProxy(int a, int b)
    : CHBClient(a, b, 3, attributeInfo(), 0, m_requests)
{
}

CSPVCardProxy *createCSPVCardProxy(int a, int b) __asm__("FUN_091c841c");

CSPVCardProxy *createCSPVCardProxy(int a, int b)
{
    return new CSPVCardProxy(a, b);
}
