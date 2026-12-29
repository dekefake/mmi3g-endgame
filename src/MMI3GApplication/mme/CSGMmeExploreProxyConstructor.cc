/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN18CSGMmeExploreProxyC1Eii=0x084545cc _ZTV18CSGMmeExploreProxy=0x0951c1ac _ZN16CExploreItemListC1Ev=0x083f0844 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08454450");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CExploreItemList {
    CExploreItemList();

    int m_0[14];
};

class CSGMmeExploreProxy : public CHBClient {
public:
    CSGMmeExploreProxy(int a, int b);
    virtual ~CSGMmeExploreProxy();

private:
    int m_requests[11];
    CHBString m_144;
    CHBString m_148;
    CExploreItemList m_152;
};

CSGMmeExploreProxy::CSGMmeExploreProxy(int a, int b)
    : CHBClient(a, b, 10, attributeInfo(), 0, m_requests)
{
}

CSGMmeExploreProxy *createCSGMmeExploreProxy(int a, int b) __asm__("FUN_0845463c");

CSGMmeExploreProxy *createCSGMmeExploreProxy(int a, int b)
{
    return new CSGMmeExploreProxy(a, b);
}
