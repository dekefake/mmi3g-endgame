/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN22CSPProfileManagerProxyC1Eii=0x091cd994 _ZTV22CSPProfileManagerProxy=0x099db86c _ZN17CProfileIdentListC1Ev=0x08839a08 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091cd858");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CProfileIdentList {
    CProfileIdentList();

    int m_0[6];
};

class CSPProfileManagerProxy : public CHBClient {
public:
    CSPProfileManagerProxy(int a, int b);
    virtual ~CSPProfileManagerProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[11];
    CProfileIdentList m_152;
};

CSPProfileManagerProxy::CSPProfileManagerProxy(int a, int b)
    : CHBClient(a, b, 11, attributeInfo(), m_versions, m_requests)
{
}

CSPProfileManagerProxy *createCSPProfileManagerProxy(int a, int b) __asm__("FUN_091cd9f4");

CSPProfileManagerProxy *createCSPProfileManagerProxy(int a, int b)
{
    return new CSPProfileManagerProxy(a, b);
}
