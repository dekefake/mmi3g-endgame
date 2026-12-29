/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10SABNumbersC1ERKS_=0x085bd908 _ZN12SABAddressesC1ERKS_=0x085bda18 _ZN21SAddressbookListEntryC1ERKS_=0x085bd1d4 _ZN7SABNameC1ERKS_=0x085bf8cc _ZN7SABTagsC1ERKS_=0x085bdb20 _ZN8SABEntryC1ERKS_=0x085bdcc8 _ZN8SABLinksC1ERKS_=0x085bdc34 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV21SAddressbookListEntry=0x0957c29c _ZTV8SABEntry=0x0957c2b0 */
#pragma interface
#include "CHBString.h"

struct SABName {
    SABName(const SABName &name);

    int m_data[7];
};

struct SABNumbers {
    SABNumbers(const SABNumbers &numbers);

    int m_data[8];
};

struct SABAddresses {
    SABAddresses(const SABAddresses &addresses);

    int m_data[15];
};

struct SABTags {
    SABTags(const SABTags &tags);

    int m_data[38];
};

struct SABLinks {
    SABLinks(const SABLinks &links);
    ~SABLinks() {}

    int m_data[4];
};

struct SABEntry {
    SABEntry(const SABEntry &entry);
    virtual ~SABEntry();

    long long m_id;
    int m_12;
    CHBString m_text;
    int m_20;
    int m_24;
    SABName m_name;
    SABNumbers m_numbers;
    SABAddresses m_addresses;
    SABTags m_tags;
    SABLinks m_links;
};

SABEntry::SABEntry(const SABEntry &entry)
    : m_id(entry.m_id), m_12(entry.m_12), m_text(entry.m_text), m_20(entry.m_20), m_24(entry.m_24), m_name(entry.m_name),
      m_numbers(entry.m_numbers), m_addresses(entry.m_addresses), m_tags(entry.m_tags), m_links(entry.m_links)
{
}

struct SAddressbookListEntry {
    SAddressbookListEntry(const SAddressbookListEntry &entry);
    virtual ~SAddressbookListEntry();

    long long m_id;
    CHBString m_text;
    int m_16;
};

SAddressbookListEntry::SAddressbookListEntry(const SAddressbookListEntry &entry)
    : m_id(entry.m_id), m_text(entry.m_text), m_16(entry.m_16)
{
}
