/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CCOMVersionListC1ERKS_=0x080bbb08 _ZN16CHBSqlStringListC1ERKS_=0x0806c508 _ZN20SApiAddressBookEntryC1ERKS_=0x08fccdbc _ZN5SDataC1ERKS_=0x0882dfbc _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CHBSqlStringList {
public:
    CHBSqlStringList(const CHBSqlStringList &other);

    char m_data0[16];
};

class CCOMVersionList {
public:
    CCOMVersionList(const CCOMVersionList &other);

    char m_data0[16];
};

class SData {
public:
    SData(const SData &other);

    char m_data[4];
};

class SApiAddressBookEntry {
public:
    SApiAddressBookEntry(const SApiAddressBookEntry &other);

    int m_0;
    int m_4;
    int m_8;
    CHBString m_12;
    CHBString m_16;
    int m_20;
    CHBSqlStringList m_24;
    CCOMVersionList m_40;
    SData m_56;
};

SApiAddressBookEntry::SApiAddressBookEntry(const SApiAddressBookEntry &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20), m_24(other.m_24), m_40(other.m_40), m_56(other.m_56)
{
}
