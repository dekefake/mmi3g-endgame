/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CAddressbookMemberED1Ev=0x0887d5cc _ZN8SAIdListD1Ev=0x08788060 _ZN9CHBStringD1Ev=0x08077774 _ZN4LstXD1Ev=0x08887738 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN23CAddressbookListEntriesD1Ev=0x0887d570 _ZN8SABEntryD1Ev=0x085bd820 _ZN23CSPHAddressbookResponseD1Ev=0x091270a0 */
#include "CHBString.h"

class CAddressbookListEntries {
public:
    ~CAddressbookListEntries();

    int m_0;
};

class CAddressbookMemberE {
public:
    ~CAddressbookMemberE();

    int m_0;
};

class SAIdList {
public:
    ~SAIdList();

    int m_0;
};

class LstX {
public:
    ~LstX();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class SABEntry {
public:
    ~SABEntry();

    int m_0;
};

class CSPHAddressbookResponse {
public:
    ~CSPHAddressbookResponse();

private:
    int m_0[6];
    SABEntry m_24;
    int m_28[83];
    CAddressbookListEntries m_360;
    int m_364[13];
    CHBString m_416;
    CHBString m_420;
    int m_424;
    CTmcIdList m_428;
    int m_432[3];
    LstX m_444;
    int m_448[9];
    CHBString m_484;
    int m_488;
    SAIdList m_492;
    int m_496[4];
    CAddressbookMemberE m_512;
};

CSPHAddressbookResponse::~CSPHAddressbookResponse()
{
}
