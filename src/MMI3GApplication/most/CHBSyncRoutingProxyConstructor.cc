/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN19CHBSyncRoutingProxyC1Eii=0x08de7e58 _ZTV19CHBSyncRoutingProxy=0x09858e2c _ZN15CHBMemoryStreamC1Ev=0x0807dd08 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08de7dfc");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CHBMemoryStream {
    CHBMemoryStream();

    int m_0[6];
};

class CHBSyncRoutingProxy : public CHBClient {
public:
    CHBSyncRoutingProxy(int a, int b);
    virtual ~CHBSyncRoutingProxy();

private:
    int m_100[1];
    int m_versions[2];
    int m_requests[8];
    CHBString m_144;
    CHBString m_148;
    int m_152[1];
    CHBMemoryStream m_156;
    CHBMemoryStream m_180;
    int m_204[1];
    CHBMemoryStream m_208;
    int m_232[1];
};

CHBSyncRoutingProxy::CHBSyncRoutingProxy(int a, int b)
    : CHBClient(a, b, 10, attributeInfo(), m_versions, m_requests)
{
}

CHBSyncRoutingProxy *createCHBSyncRoutingProxy(int a, int b) __asm__("FUN_08de7edc");

CHBSyncRoutingProxy *createCHBSyncRoutingProxy(int a, int b)
{
    return new CHBSyncRoutingProxy(a, b);
}
