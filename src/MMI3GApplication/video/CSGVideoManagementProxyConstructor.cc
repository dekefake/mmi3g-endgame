/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN23CSGVideoManagementProxyC1Eii=0x0847e44c _ZTV23CSGVideoManagementProxy=0x0951e3e0 _ZN15CVideoListStateC1Ev=0x084298c4 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0847e314");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CVideoListState {
    CVideoListState();

    int m_0[4];
};

class CSGVideoManagementProxy : public CHBClient {
public:
    CSGVideoManagementProxy(int a, int b);
    virtual ~CSGVideoManagementProxy();

private:
    int m_100[1];
    CVideoListState m_104;
    int m_versions[2];
    int m_requests[17];
};

CSGVideoManagementProxy::CSGVideoManagementProxy(int a, int b)
    : CHBClient(a, b, 31, attributeInfo(), m_versions, m_requests)
{
}

CSGVideoManagementProxy *createCSGVideoManagementProxy(int a, int b) __asm__("FUN_0847e4ac");

CSGVideoManagementProxy *createCSGVideoManagementProxy(int a, int b)
{
    return new CSGVideoManagementProxy(a, b);
}
