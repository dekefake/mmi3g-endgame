/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

struct CAddressbookEntryPair {
    int m_first;
    int m_second;
};

struct CAddressbookEntryField {
    CAddressbookEntryField &operator=(const CAddressbookEntryField &other) __asm__("FUN_085bd260");

    int m_pad;
    CAddressbookEntryPair m_pair;
    CHBString m_text;
    int m_flags;
};

struct CAddressbookPhoneEntry {
    int assign(const CAddressbookPhoneEntry &other) __asm__("FUN_085bf580");
};

struct CAddressbookAddressEntry {
    int assign(const CAddressbookAddressEntry &other) __asm__("FUN_085bfe68");
};

struct CAddressbookUrlEntry {
    int assign(const CAddressbookUrlEntry &other) __asm__("FUN_085c015c");
};

struct CAddressbookFieldList {
    CAddressbookEntryField *atRead(unsigned index) __asm__("FUN_085be020");
    CAddressbookEntryField *atWrite(unsigned index) __asm__("FUN_085be094");

    unsigned m_count;
    char m_pad[28];
};

struct CAddressbookPhoneList {
    CAddressbookPhoneEntry *atRead(unsigned index) __asm__("FUN_085bdf40");
    CAddressbookPhoneEntry *atWrite(unsigned index) __asm__("FUN_085bdfb0");

    unsigned m_count;
    char m_pad[56];
};

struct CAddressbookAddressList {
    CAddressbookAddressEntry *atRead(unsigned index) __asm__("FUN_085bde50");
    CAddressbookAddressEntry *atWrite(unsigned index) __asm__("FUN_085bdec8");

    unsigned m_count;
    char m_pad[148];
};

struct CAddressbookUrlList {
    CAddressbookUrlEntry *atRead(unsigned index) __asm__("FUN_085bdd68");
    CAddressbookUrlEntry *atWrite(unsigned index) __asm__("FUN_085bdddc");

    unsigned m_count;
};

class CAddressbookEntryAccess {
public:
    int getUrl(CAddressbookUrlEntry *out, const unsigned &index) __asm__("FUN_085bdda0");
    int setUrl(const CAddressbookUrlEntry *in, const unsigned &index) __asm__("FUN_085bde14");
    int getAddress(CAddressbookAddressEntry *out, const unsigned &index) __asm__("FUN_085bde8c");
    int setAddress(const CAddressbookAddressEntry *in, const unsigned &index) __asm__("FUN_085bdf04");
    int getPhone(CAddressbookPhoneEntry *out, const unsigned &index) __asm__("FUN_085bdf78");
    int setPhone(const CAddressbookPhoneEntry *in, const unsigned &index) __asm__("FUN_085bdfe8");
    int getField(CAddressbookEntryField *out, const unsigned &index) __asm__("FUN_085be058");
    int setField(const CAddressbookEntryField *in, const unsigned &index) __asm__("FUN_085be0cc");

private:
    char m_0[56];
    CAddressbookFieldList m_fields;
    CAddressbookPhoneList m_phones;
    CAddressbookAddressList m_addresses;
    CAddressbookUrlList m_urls;
};

CAddressbookEntryField &CAddressbookEntryField::operator=(const CAddressbookEntryField &other)
{
    if (this != &other) {
        m_pair = other.m_pair;
        m_text = other.m_text;
        m_flags = other.m_flags;
    }
    return *this;
}

int CAddressbookEntryAccess::getUrl(CAddressbookUrlEntry *out, const unsigned &index)
{
    CAddressbookUrlList *list = &m_urls;
    unsigned n = index;
    if (n >= list->m_count)
        return 0;
    CAddressbookUrlEntry *item = list->atRead(n);
    out->assign(*item);
    return 1;
}

int CAddressbookEntryAccess::setUrl(const CAddressbookUrlEntry *in, const unsigned &index)
{
    CAddressbookUrlList *list = &m_urls;
    unsigned n = index;
    if (n >= list->m_count)
        return 0;
    CAddressbookUrlEntry *item = list->atWrite(n);
    item->assign(*in);
    return 1;
}

int CAddressbookEntryAccess::getAddress(CAddressbookAddressEntry *out, const unsigned &index)
{
    CAddressbookAddressList *list = &m_addresses;
    unsigned n = index;
    if (n >= list->m_count)
        return 0;
    CAddressbookAddressEntry *item = list->atRead(n);
    out->assign(*item);
    return 1;
}

int CAddressbookEntryAccess::setAddress(const CAddressbookAddressEntry *in, const unsigned &index)
{
    CAddressbookAddressList *list = &m_addresses;
    unsigned n = index;
    if (n >= list->m_count)
        return 0;
    CAddressbookAddressEntry *item = list->atWrite(n);
    item->assign(*in);
    return 1;
}

int CAddressbookEntryAccess::getPhone(CAddressbookPhoneEntry *out, const unsigned &index)
{
    CAddressbookPhoneList *list = &m_phones;
    unsigned n = index;
    if (n >= list->m_count)
        return 0;
    CAddressbookPhoneEntry *item = list->atRead(n);
    out->assign(*item);
    return 1;
}

int CAddressbookEntryAccess::setPhone(const CAddressbookPhoneEntry *in, const unsigned &index)
{
    CAddressbookPhoneList *list = &m_phones;
    unsigned n = index;
    if (n >= list->m_count)
        return 0;
    CAddressbookPhoneEntry *item = list->atWrite(n);
    item->assign(*in);
    return 1;
}

int CAddressbookEntryAccess::getField(CAddressbookEntryField *out, const unsigned &index)
{
    int found = 0;
    CAddressbookFieldList *list = &m_fields;
    unsigned n = index;
    if (n < list->m_count) {
        CAddressbookEntryField *item = list->atRead(n);
        *out = *item;
        found = 1;
    }
    return found;
}

int CAddressbookEntryAccess::setField(const CAddressbookEntryField *in, const unsigned &index)
{
    int found = 0;
    CAddressbookFieldList *list = &m_fields;
    unsigned n = index;
    if (n < list->m_count) {
        CAddressbookEntryField *item = list->atWrite(n);
        *item = *in;
        found = 1;
    }
    return found;
}
