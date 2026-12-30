/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBStringOrder7compareERK9CHBStringS2_=0x08305d20 strcmp=0x0804bcd4 */
#define CHBSTRING_INLINE_COMPARE_ASSIGN
#include "CHBString.h"

class CHBStringOrder {
public:
    int compare(const CHBString &a, const CHBString &b);
};

int CHBStringOrder::compare(const CHBString &a, const CHBString &b)
{
    return strcmp(a.c_str(), b.c_str());
}
