/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15SApiCallForwardC1Ev=0x088261f8 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN14CNavStringListC1Ev=0x080642b0 _ZN12SVersionInfoC1Ev=0x08826898 _ZN13SCategoryListC1Ev=0x0882c4a0 _ZN14SCategoryListsD1Ev=0x0882c4e0 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN9CHBStringD1Ev=0x08077774 _ZN15SPhoneBookEntryD1Ev=0x0882c538 */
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

class SApiCallForward {
public:
    SApiCallForward();

    int m_0[3];
    CHBString m_12;
};

class SCategoryList {
public:
    SCategoryList();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class SCategoryLists {
public:
    ~SCategoryLists();

    int m_0;
};

class SPhoneBookEntry {
public:
    ~SPhoneBookEntry();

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

class SVersionInfo {
public:
    SVersionInfo();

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

SApiCallForward::SApiCallForward()
{
}

SVersionInfo::SVersionInfo()
{
}

SCategoryList::SCategoryList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

SPhoneBookEntry::~SPhoneBookEntry()
{
}
