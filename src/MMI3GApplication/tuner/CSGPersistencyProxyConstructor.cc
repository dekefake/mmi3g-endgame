/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN19CSGPersistencyProxyC1Eii=0x085298ac _ZTV19CSGPersistencyProxy=0x0954f580 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08529850");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGPersistencyProxy : public CHBClient {
public:
    CSGPersistencyProxy(int a, int b);
    virtual ~CSGPersistencyProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[3];
    CHBString m_120;
    int m_124[2];
};

CSGPersistencyProxy::CSGPersistencyProxy(int a, int b)
    : CHBClient(a, b, 9, attributeInfo(), m_versions, m_requests)
{
}

CSGPersistencyProxy *createCSGPersistencyProxy(int a, int b) __asm__("FUN_08529908");

CSGPersistencyProxy *createCSGPersistencyProxy(int a, int b)
{
    return new CSGPersistencyProxy(a, b);
}
