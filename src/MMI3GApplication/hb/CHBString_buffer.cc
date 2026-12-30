/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKcj=0x08078018 */
#pragma interface

#define CHBSTRING_SIZED_CTOR
#include "CHBString.h"

CHBString::CHBString(const char *text, unsigned size)
    : m_p(hbEmptyString)
{
    if (text)
        assign(text, size);
}
