/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN9CHBStringD1Ev=0x08077774 _ZN11SApiVersionD1Ev=0x08fcaa28 _ZN13CHBStringListC1Ev=0x080642b0 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN14SCategoryListsC1Ev=0x088393a0 _ZN20SApiAddressBookEntryC1Ev=0x08fcab38 */
#include "CHBString.h"
#include "CHBStringList.h"

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class SCategoryLists {
public:
    SCategoryLists();

    int m_0;
};

class SApiAddressBookEntry {
public:
    SApiAddressBookEntry();

    int m_0[3];
    CHBString m_12;
    CHBString m_16;
    int m_20;
    CHBStringList m_24;
    CBthsIntList m_40;
    int m_44[3];
    SCategoryLists m_56;
};

class SApiVersion {
public:
    ~SApiVersion();

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CTmcIdList m_36;
    int m_40[3];
    CHBStringList m_52;
    CTmcIdList m_68;
};

SApiVersion::~SApiVersion()
{
}

SApiAddressBookEntry::SApiAddressBookEntry()
{
}
