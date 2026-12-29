/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: strchr=0x0804ce00 strlen=0x0804cc08 */
#include "CASWDLString.h"

extern "C" {
char *strchr(const char *text, int c);
unsigned strlen(const char *text);
}

int matchesPattern(int, const CASWDLString &name, const CASWDLString &pattern) __asm__("FUN_086e5c54");

int matchesPattern(int, const CASWDLString &name, const CASWDLString &pattern)
{
    int isWild = 0;
    const char *text = name.c_str();
    const char *mask = pattern.c_str();
    while (*text && *mask) {
        switch (*mask) {
        case '*':
            mask++;
            isWild = 1;
            break;
        case '?':
            mask++;
            text++;
            break;
        default:
            if (isWild) {
                const char *found = strchr(text, *mask);
                if (found) {
                    text = found;
                    mask++;
                    text++;
                    isWild = 0;
                } else {
                    return 0;
                }
            } else if (*mask == *text) {
                mask++;
                text++;
            } else {
                return 0;
            }
            break;
        }
    }
    if (!*text && *mask == '*' && strlen(mask) == 1)
        return 1;
    if (!*mask) {
        int isMatch = !*text;
        if (!isMatch)
            isMatch = isWild;
        if (isMatch)
            return 1;
    }
    return 0;
}
