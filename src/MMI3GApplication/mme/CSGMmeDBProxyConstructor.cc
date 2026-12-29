/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN13CSGMmeDBProxyC1Eii=0x084561f8 _ZTV13CSGMmeDBProxy=0x0951c400 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_084561a0");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGMmeDBProxy : public CHBClient {
public:
    CSGMmeDBProxy(int a, int b);
    virtual ~CSGMmeDBProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[7];
    CHBString m_136;
};

CSGMmeDBProxy::CSGMmeDBProxy(int a, int b)
    : CHBClient(a, b, 11, attributeInfo(), m_versions, m_requests)
{
}

CSGMmeDBProxy *createCSGMmeDBProxy(int a, int b) __asm__("FUN_08456254");

CSGMmeDBProxy *createCSGMmeDBProxy(int a, int b)
{
    return new CSGMmeDBProxy(a, b);
}
