/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CTmcClientEntryC1ERK9CHBStringi=0x080e2094 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

struct CTmcClientEntry {
    CTmcClientEntry(const CHBString &name, int value);

    CHBString m_0;
    int m_4;
};

CTmcClientEntry::CTmcClientEntry(const CHBString &name, int value) : m_0(name), m_4(value)
{
}
