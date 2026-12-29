/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8SAIdListD1Ev=0x08788060 _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN8SABEntryD1Ev=0x085bd820 _ZN24CSPHAddressbookSARequestD1Ev=0x0908e508 _ZN8SABEntryC2ERKS_=0x085bdcc8 _ZN10Arguments8C1ERKS_=0x0908ec88 */
#include "CHBString.h"

class SABEntry {
public:
    SABEntry(const SABEntry &other);
    ~SABEntry();

    int m_0;
};

class Arguments8 : public SABEntry {
public:
    Arguments8(const Arguments8 &other);
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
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

class CSPHAddressbookSARequest {
public:
    ~CSPHAddressbookSARequest();

    int m_0[2];
    SABEntry m_8;
    int m_12[85];
    SABEntry m_352;
    int m_356[94];
    CHBString m_732;
    int m_736;
    CTmcIdList m_740;
    int m_744[4];
    SAIdList m_760;
    int m_764[4];
    CHBSqlStringList m_780;
    int m_784[10];
    CHBString m_824;
    int m_828[2];
    CHBString m_836;
    CHBString m_840;
    CHBString m_844;
    int m_848;
    SAIdList m_852;
};

CSPHAddressbookSARequest::~CSPHAddressbookSARequest()
{
}

Arguments8::Arguments8(const Arguments8 &other)
    : SABEntry(other)
{
}
