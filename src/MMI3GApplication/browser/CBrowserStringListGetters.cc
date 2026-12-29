/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringC1EPKc=0x08078040 */
#include "CHBString.h"

extern const char s_browserEmptyName[] __asm__("d_09931430");
extern const char s_browserEmptyValue[] __asm__("d_0993144c");

class CBrowserStringList {
public:
    const CHBString &at(int index) __asm__("FUN_0806c590");
    CHBString getNameOrDefault(int index) __asm__("FUN_08f6f3c4");
    CHBString getValueOrDefault(int index) __asm__("FUN_08f6f6ac");

    int m_count;
};

CHBString CBrowserStringList::getNameOrDefault(int index)
{
    if (index >= m_count)
        return CHBString(s_browserEmptyName);
    return at(index);
}

CHBString CBrowserStringList::getValueOrDefault(int index)
{
    if (index >= m_count)
        return CHBString(s_browserEmptyValue);
    return at(index);
}

class CBrowserHeaderEntry {
public:
    CHBString getName(int index) __asm__("FUN_08f6f374");
    CHBString getValue(int index) __asm__("FUN_08f6f65c");

private:
    char m_0[16];
    CBrowserStringList m_items;
};

CHBString CBrowserHeaderEntry::getName(int index)
{
    CBrowserStringList *list = &m_items;
    if (index >= list->m_count)
        return CHBString(s_browserEmptyName);
    return list->at(index);
}

CHBString CBrowserHeaderEntry::getValue(int index)
{
    CBrowserStringList *list = &m_items;
    if (index >= list->m_count)
        return CHBString(s_browserEmptyValue);
    return list->at(index);
}
