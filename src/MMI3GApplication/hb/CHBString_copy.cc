/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 */
#define CHBSTRING_IMPL
#include "CHBString.h"

CHBString::CHBString(const CHBString &s) : m_p(s.m_p)
{
    grow(0, *(unsigned *)(s.m_p + 4));
}
