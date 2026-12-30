/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN20CSPHAddressbookProxyC1EPKcRK10CHBChannel=0x09126424 _ZTV20CSPHAddressbookProxy=0x099d1b14 _ZN17CAddressbookQueryC1Ev=0x085bf2b0 _ZN23CAddressbookListEntriesC1Ev=0x0887ae9c _ZN10CHBIntListC1Ev=0x08073e7c _ZN12Attribute620C1Ev=0x0896a150 _ZN17CDmsParameterListC1Ev=0x08787ffc _ZN21CAddressbookEntryListC1Ev=0x0887a6cc _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091261dc");

struct CAddressbookQuery {
    CAddressbookQuery();

    int m_0[84];
};

struct CAddressbookListEntries {
    CAddressbookListEntries();

    int m_0[14];
};

struct CHBIntList {
    CHBIntList();

    int m_0[4];
};

struct Attribute620 {
    Attribute620();

    int m_0[10];
};

struct CDmsParameterList {
    CDmsParameterList();

    int m_0[5];
};

struct CAddressbookEntryList {
    CAddressbookEntryList();

    int m_0[87];
};

class CSPHAddressbookProxy : public CHBProxyBase {
public:
    CSPHAddressbookProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHAddressbookProxy();

private:
    int m_100[5];
    int m_versions[5];
    int m_requests[15];
    CAddressbookQuery m_200;
    CAddressbookListEntries m_536;
    CHBString m_592;
    CHBString m_596;
    int m_600[1];
    CHBIntList m_604;
    Attribute620 m_620;
    CHBString m_660;
    int m_664[1];
    CDmsParameterList m_668;
    CAddressbookEntryList m_688;
};

CSPHAddressbookProxy::CSPHAddressbookProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 57, attributeInfo(), m_versions, m_requests)
{
}

CSPHAddressbookProxy *createCSPHAddressbookProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091264f4");

CSPHAddressbookProxy *createCSPHAddressbookProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHAddressbookProxy(key, channel);
}
