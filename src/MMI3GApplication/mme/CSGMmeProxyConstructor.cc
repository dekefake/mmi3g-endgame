/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN11CSGMmeProxyC1Eii=0x084660fc _ZTV11CSGMmeProxy=0x0951d084 _ZN14CSyncStateListC1Ev=0x083e4530 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08465fa4");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CSyncStateList {
    CSyncStateList();

    int m_0[10];
};

class CSGMmeProxy : public CHBClient {
public:
    CSGMmeProxy(int a, int b);
    virtual ~CSGMmeProxy();

private:
    int m_100[1];
    CSyncStateList m_104;
    CHBString m_144;
    int m_148[1];
    int m_versions[5];
    int m_requests[40];
};

CSGMmeProxy::CSGMmeProxy(int a, int b)
    : CHBClient(a, b, 26, attributeInfo(), m_versions, m_requests)
{
}

CSGMmeProxy *createCSGMmeProxy(int a, int b) __asm__("FUN_0846616c");

CSGMmeProxy *createCSGMmeProxy(int a, int b)
{
    return new CSGMmeProxy(a, b);
}
