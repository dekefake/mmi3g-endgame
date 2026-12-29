/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN20CSPBTHSPresCtrlProxyC1Eii=0x091b5c74 _ZTV20CSPBTHSPresCtrlProxy=0x099d9ec8 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091b5c2c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPBTHSPresCtrlProxy : public CHBClient {
public:
    CSPBTHSPresCtrlProxy(int a, int b);
    virtual ~CSPBTHSPresCtrlProxy();

private:
    int m_100[1];
    CHBString m_104;
    int m_108[2];
    int m_versions[4];
};

CSPBTHSPresCtrlProxy::CSPBTHSPresCtrlProxy(int a, int b)
    : CHBClient(a, b, 4, attributeInfo(), m_versions, 0)
{
}

CSPBTHSPresCtrlProxy *createCSPBTHSPresCtrlProxy(int a, int b) __asm__("FUN_091b5cd0");

CSPBTHSPresCtrlProxy *createCSPBTHSPresCtrlProxy(int a, int b)
{
    return new CSPBTHSPresCtrlProxy(a, b);
}
