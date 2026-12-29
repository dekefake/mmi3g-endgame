/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZNK7CHBListI9CHBStringEixEi=0x0806c590 _ZN7CHBListI9CHBStringE6appendERKS0_=0x08064d54 _ZN7CHBListI9CHBStringEixEi=0x080643b4 */
#include "CHBList.h"
#include "CHBString.h"

template <> CHBString &CHBList<CHBString>::operator[](int i);
template <> const CHBString &CHBList<CHBString>::operator[](int i) const;
template <> void CHBList<CHBString>::append(const CHBString &value);

CHBList<CHBString> &prefixStrings(CHBList<CHBString> &strings, const CHBString &prefix, const CHBString &first,
                                  int hasFirst) __asm__("FUN_08339ba0");
CHBList<CHBString> &appendStrings(CHBList<CHBString> &strings, const CHBList<CHBString> &source,
                                  const CHBString &prefix) __asm__("FUN_08339c50");

CHBList<CHBString> &prefixStrings(CHBList<CHBString> &strings, const CHBString &prefix, const CHBString &first,
                                  int hasFirst)
{
    for (int i = 0; i < strings.m_count; i++) {
        if (i == 0) {
            if (hasFirst) {
                CHBString text = first + strings[0];
                strings[0] = text;
                continue;
            }
        }
        CHBString text = prefix + strings[i];
        strings[i] = text;
    }
    return strings;
}

CHBList<CHBString> &appendStrings(CHBList<CHBString> &strings, const CHBList<CHBString> &source,
                                  const CHBString &prefix)
{
    for (int i = 0; i < source.m_count; i++)
        strings.append(prefix + source[i]);
    return strings;
}
