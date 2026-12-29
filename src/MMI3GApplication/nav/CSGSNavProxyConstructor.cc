/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN12CSGSNavProxyC1Eii=0x08dd0238 _ZTV12CSGSNavProxy=0x09851eb8 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN13CHBStringListC1Ev=0x080642b0 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08dd0040");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CNavLocation {
    CNavLocation();

    int m_0[8];
};

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

class CSGSNavProxy : public CHBClient {
public:
    CSGSNavProxy(int a, int b);
    virtual ~CSGSNavProxy();

private:
    int m_100[6];
    CNavLocation m_124;
    int m_versions[6];
    int m_requests[18];
    CHBStringList m_252;
    CHBStringList m_268;
    int m_284[1];
    CHBString m_288;
    CHBString m_292;
    int m_296[2];
    CHBString m_304;
    CHBString m_308;
    int m_312[1];
    CHBString m_316;
    int m_320[1];
    CHBString m_324;
    int m_328[3];
};

CSGSNavProxy::CSGSNavProxy(int a, int b)
    : CHBClient(a, b, 45, attributeInfo(), m_versions, m_requests)
{
}

CSGSNavProxy *createCSGSNavProxy(int a, int b) __asm__("FUN_08dd02d4");

CSGSNavProxy *createCSGSNavProxy(int a, int b)
{
    return new CSGSNavProxy(a, b);
}
