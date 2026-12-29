/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN20CSPHAddressbookProxyC1Eii=0x09126424 _ZTV20CSPHAddressbookProxy=0x099d1b14 _ZN17CAddressbookQueryC1Ev=0x085bf2b0 _ZN23CAddressbookListEntriesC1Ev=0x0887ae9c _ZN10CHBIntListC1Ev=0x08073e7c _ZN12Attribute620C1Ev=0x0896a150 _ZN17CDmsParameterListC1Ev=0x08787ffc _ZN21CAddressbookEntryListC1Ev=0x0887a6cc */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091261dc");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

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

class CSPHAddressbookProxy : public CHBClient {
public:
    CSPHAddressbookProxy(int a, int b);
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

CSPHAddressbookProxy::CSPHAddressbookProxy(int a, int b)
    : CHBClient(a, b, 57, attributeInfo(), m_versions, m_requests)
{
}

CSPHAddressbookProxy *createCSPHAddressbookProxy(int a, int b) __asm__("FUN_091264f4");

CSPHAddressbookProxy *createCSPHAddressbookProxy(int a, int b)
{
    return new CSPHAddressbookProxy(a, b);
}
