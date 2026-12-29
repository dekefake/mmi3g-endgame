/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: strlen=0x0804cc08 */
#include "CVidSearch.h"

extern "C" unsigned strlen(const char *text);

void CVidLabel::assign(const char *text, const char **target, int *length)
{
    *target = text;
    int value = !text ? 0 : strlen(text);
    *length = value;
    if (value > 223)
        *length = 223;
}
