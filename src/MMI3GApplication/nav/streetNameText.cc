/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: strcmp=0x0804bcd4 strstr=0x0804ae2c */
#pragma interface

struct SStreet;

extern "C" int strcmp(const char *first, const char *second);
extern "C" const char *strstr(const char *text, const char *part);

const char *streetName(const SStreet *street) __asm__("FUN_0828a778");
int isStreetEqual(const SStreet *street, const char *text) __asm__("FUN_0828a788");
int indexOfWords(const char *text, const char *words) __asm__("FUN_082b35f8");
int findRussianText(const char *text, const char *words) __asm__("FUN_082ce084");

int isStreetEqual(const SStreet *street, const char *text)
{
    return strcmp(streetName(street), text) == 0;
}

int indexOfWords(const char *text, const char *words)
{
    const char *found = strstr(text, words);
    return found ? found - text : -1;
}

int findRussianText(const char *text, const char *words)
{
    const char *found = strstr(text, words);
    return found ? found - text : -1;
}
