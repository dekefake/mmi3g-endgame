/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN7SApiSmsD1Ev=0x08fc40a0 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN14CNavStringListC1Ev=0x080642b0 _ZN11SApiVersionC1Ev=0x08fca9dc _ZN14SCategoryListsD1Ev=0x0882c4e0 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN20SApiAddressBookEntryD1Ev=0x08fcaaec */
#include "CHBString.h"

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class SCategoryLists {
public:
    ~SCategoryLists();

    int m_0;
};

class SApiAddressBookEntry {
public:
    ~SApiAddressBookEntry();

    int m_0[3];
    CHBString m_12;
    CHBString m_16;
    int m_20;
    CHBSqlStringList m_24;
    int m_28[3];
    CTmcIdList m_40;
    int m_44[3];
    SCategoryLists m_56;
};

class SApiSms {
public:
    ~SApiSms();

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
};

class SApiVersion {
public:
    SApiVersion();

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CBthsIntList m_36;
    int m_40[3];
    CNavStringList m_52;
    int m_56[3];
    CBthsIntList m_68;
};

SApiSms::~SApiSms()
{
}

SApiVersion::SApiVersion()
{
}

SApiAddressBookEntry::~SApiAddressBookEntry()
{
}
