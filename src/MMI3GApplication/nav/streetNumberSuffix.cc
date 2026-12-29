/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */

extern char numberSuffix[] __asm__("d_09cb7b10");

const char *streetNumber(const char *name, short length) __asm__("FUN_082ac780");

static inline int isEither(int first, int second)
{
    return first | second;
}

const char *streetNumber(const char *name, short length)
{
    short position = 9;
    numberSuffix[position] = 0;
    short i = length - 1;
    bool isFound = false;
    while (i >= 0) {
        if (isEither((unsigned char)(name[i] - 'A') <= 25, (unsigned char)(name[i] - 'a') <= 25))
            numberSuffix[--position] = name[i];
        if (name[i] >= '0' && name[i] <= '9') {
            isFound = true;
            break;
        }
        if (!position)
            break;
        i--;
    }
    if (!isFound)
        return 0;
    if (!numberSuffix[position])
        return 0;
    return &numberSuffix[position];
}
