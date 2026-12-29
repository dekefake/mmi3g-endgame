/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN8SAIdListD1Ev=0x08788060 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN8SABEntryD2Ev=0x085bd820 _ZN22CSPHAddressbookRequestD1Ev=0x09127d58 */
#include "CHBString.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class SABEntry {
public:
    ~SABEntry();

    int m_0[91];
};

class SAIdList {
public:
    ~SAIdList();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSPHAddressbookRequest : public SABEntry {
public:
    ~CSPHAddressbookRequest();

private:
    CHBString m_364;
    CTmcIdList m_368;
    int m_372[4];
    SAIdList m_388;
    int m_392[4];
    CHBSqlStringList m_408;
    int m_412[4];
    CHBString m_428;
    CHBString m_432;
    CHBString m_436;
};

CSPHAddressbookRequest::~CSPHAddressbookRequest()
{
}
