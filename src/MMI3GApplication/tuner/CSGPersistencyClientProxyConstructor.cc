/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN25CSGPersistencyClientProxyC1Eii=0x08527a70 _ZTV25CSGPersistencyClientProxy=0x0954f304 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08527a18");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGPersistencyClientProxy : public CHBClient {
public:
    CSGPersistencyClientProxy(int a, int b);
    virtual ~CSGPersistencyClientProxy();

private:
    int m_requests[1];
    CHBString m_104;
};

CSGPersistencyClientProxy::CSGPersistencyClientProxy(int a, int b)
    : CHBClient(a, b, 6, attributeInfo(), 0, m_requests)
{
}

CSGPersistencyClientProxy *createCSGPersistencyClientProxy(int a, int b) __asm__("FUN_08527acc");

CSGPersistencyClientProxy *createCSGPersistencyClientProxy(int a, int b)
{
    return new CSGPersistencyClientProxy(a, b);
}
