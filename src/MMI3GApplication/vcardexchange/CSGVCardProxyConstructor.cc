/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN13CSGVCardProxyC1Eii=0x08fde1f8 _ZTV13CSGVCardProxy=0x099700b8 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08fde19c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGVCardProxy : public CHBClient {
public:
    CSGVCardProxy(int a, int b);
    virtual ~CSGVCardProxy();

private:
    int m_requests[16];
};

CSGVCardProxy::CSGVCardProxy(int a, int b)
    : CHBClient(a, b, 9, attributeInfo(), 0, m_requests)
{
}

CSGVCardProxy *createCSGVCardProxy(int a, int b) __asm__("FUN_08fde248");

CSGVCardProxy *createCSGVCardProxy(int a, int b)
{
    return new CSGVCardProxy(a, b);
}
