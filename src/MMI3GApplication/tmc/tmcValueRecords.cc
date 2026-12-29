/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CCOMVersionListC1ERKS_=0x080bbb08 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN12CTmcListItemC1ERKS_=0x080ebee4 _ZTV12CTmcListItem=0x093e6db4 */
#pragma interface

struct CFieldA {
    CFieldA &operator=(const CFieldA &other) __asm__("FUN_080d6bd4");

    int m_data[4];
};

struct CHBString {
    CHBString(const CHBString &other);
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    int m_data;
};

struct CTmcMessageRequests {
    CTmcMessageRequests &operator=(const CTmcMessageRequests &other) __asm__("FUN_080de1d4");

    int m_data[8];
};

struct SNavListBox1 {
    SNavListBox1 &operator=(const SNavListBox1 &other) __asm__("FUN_080e93e4");

    int m_data[35];
};

struct CCOMVersionList {
    CCOMVersionList(const CCOMVersionList &other);

    int m_data[4];
};

struct CTmcCacheEntry {
    CTmcCacheEntry &operator=(const CTmcCacheEntry &other) __asm__("FUN_080e1718");

    int m_0;
    CFieldA m_4;
    int m_20;
    short m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    int m_40;
    CHBString m_44;
    int m_48;
    int m_52;
};

struct CTmcEventDetails {
    CTmcEventDetails &operator=(const CTmcEventDetails &other) __asm__("FUN_080e9428");

    CTmcMessageRequests m_0;
    CFieldA m_32;
    SNavListBox1 m_48;
    int m_188;
    int m_192;
};

class CTmcListItem {
public:
    virtual void v0();
    CTmcListItem(const CTmcListItem &other);

    CCOMVersionList m_4;
    int m_20;
    short m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    int m_40;
    CHBString m_44;
    int m_48;
    int m_52;
};

struct CTmcCountryName {
    CTmcCountryName &operator=(const CTmcCountryName &other) __asm__("FUN_080f1678");

    short m_0;
    CHBString m_4;
};

CTmcCacheEntry &CTmcCacheEntry::operator=(const CTmcCacheEntry &other)
{
    m_4 = other.m_4;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_36 = other.m_36;
    m_40 = other.m_40;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_52 = other.m_52;
    return *this;
}

CTmcEventDetails &CTmcEventDetails::operator=(const CTmcEventDetails &other)
{
    m_0 = other.m_0;
    m_32 = other.m_32;
    m_48 = other.m_48;
    m_188 = other.m_188;
    m_192 = other.m_192;
    return *this;
}

CTmcListItem::CTmcListItem(const CTmcListItem &other)
    : m_4(other.m_4),
      m_20(other.m_20),
      m_24(other.m_24),
      m_28(other.m_28),
      m_32(other.m_32),
      m_36(other.m_36),
      m_40(other.m_40),
      m_44(other.m_44),
      m_48(other.m_48),
      m_52(other.m_52)
{
}

CTmcCountryName &CTmcCountryName::operator=(const CTmcCountryName &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}
