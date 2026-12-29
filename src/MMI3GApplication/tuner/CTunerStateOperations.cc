/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class SStringRange;

class SStringRange {
public:
    static void join(const CHBString &first, const CHBString &second, CHBString &result) __asm__("FUN_0887d260");
};

void *allocateText(unsigned size) __asm__("FUN_0887d24c");
void freeText(void *) __asm__("FUN_0805e7a0");
char *joinTexts(const char *, const char *, void *(*allocate)(unsigned)) __asm__("FUN_085ca994");

extern CHBString s_emptyText __asm__("d_09a6b4c0");

void SStringRange::join(const CHBString &first, const CHBString &second, CHBString &result)
{
    char *text = joinTexts(first.c_str(), second.c_str(), allocateText);
    result = s_emptyText;
    if (text) {
        result += text;
        freeText(text);
    }
}
