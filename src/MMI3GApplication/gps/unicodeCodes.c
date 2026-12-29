/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

enum { CODE_INVALID = -2 };

int getCodeLength(int code) __asm__("FUN_08e7e4ac");
int fromUnicode(unsigned code, unsigned char *character) __asm__("FUN_08e7e670");

int getCodeLength(int code)
{
    if (code < 0)
        return CODE_INVALID;
    if (code <= 0x7f)
        return 1;
    if (code <= 0x7ff)
        return 2;
    if (code <= 0xffff)
        return 3;
    if (code <= 0x1fffff)
        return 4;
    if (code <= 0x3ffffff)
        return 5;
    if ((unsigned)code <= 0x7fffffff)
        return 6;
    return CODE_INVALID;
}

int fromUnicode(unsigned code, unsigned char *character)
{
    if (!character)
        return -1;
    if (code > 255)
        return -1;
    *character = code;
    return code;
}

int toUnicode(int character) __asm__("FUN_08e7e660");

int toUnicode(int character)
{
    return character;
}
