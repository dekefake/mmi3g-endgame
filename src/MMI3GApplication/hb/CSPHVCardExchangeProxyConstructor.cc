/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN22CSPHVCardExchangeProxyC1Eii=0x091c4c54 _ZTV22CSPHVCardExchangeProxy=0x099dac98 _ZN23CAddressbookListEntriesC1Ev=0x0887ae9c */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091c4ad4");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CAddressbookListEntries {
    CAddressbookListEntries();

    int m_0[14];
};

class CSPHVCardExchangeProxy : public CHBClient {
public:
    CSPHVCardExchangeProxy(int a, int b);
    virtual ~CSPHVCardExchangeProxy();

private:
    int m_100[8];
    int m_versions[8];
    int m_requests[11];
    CAddressbookListEntries m_208;
    CHBString m_264;
    CHBString m_268;
    int m_272[4];
};

CSPHVCardExchangeProxy::CSPHVCardExchangeProxy(int a, int b)
    : CHBClient(a, b, 24, attributeInfo(), m_versions, m_requests)
{
}

CSPHVCardExchangeProxy *createCSPHVCardExchangeProxy(int a, int b) __asm__("FUN_091c4ccc");

CSPHVCardExchangeProxy *createCSPHVCardExchangeProxy(int a, int b)
{
    return new CSPHVCardExchangeProxy(a, b);
}
