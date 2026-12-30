/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
int utf8CompareLength9(int, const char *, const char *, int, int, const int *) __asm__("FUN_08e7e93c");
int utf8CompareLength(int value, const char *text, const char *text2, int value2, const int &value3) __asm__("FUN_08e7ea10");
int utf8CompareLength2(int value, const char *text, const char *text2, int value2, const int &value3) __asm__("FUN_08e7ea30");
int utf8CompareLength3(int value, const char *text, const char *text2, const int &value2) __asm__("FUN_08e7ea50");
int utf8CompareLength4(int value, const char *text, const char *text2, const int &value2) __asm__("FUN_08e7ea74");
int utf8CompareLength5(int value, const char *text, const char *text2, int value2) __asm__("FUN_08e7ea98");
int utf8CompareLength6(int value, const char *text, const char *text2) __asm__("FUN_08e7eab8");
int utf8CompareLength7(int value, const char *text, const char *text2, int value2) __asm__("FUN_08e7eae0");
int utf8CompareLength8(int value, const char *text, const char *text2) __asm__("FUN_08e7eb00");

int utf8CompareLength(int value, const char *text, const char *text2, int value2, const int &value3)
{
    return utf8CompareLength9(value, text, text2, value2, 1, &value3);
}

int utf8CompareLength2(int value, const char *text, const char *text2, int value2, const int &value3)
{
    return utf8CompareLength9(value, text, text2, value2, 0, &value3);
}

int utf8CompareLength3(int value, const char *text, const char *text2, const int &value2)
{
    return utf8CompareLength9(value, text, text2, 0x7FFFFFFF, 1, &value2);
}

int utf8CompareLength4(int value, const char *text, const char *text2, const int &value2)
{
    return utf8CompareLength9(value, text, text2, 0x7FFFFFFF, 0, &value2);
}

int utf8CompareLength5(int value, const char *text, const char *text2, int value2)
{
    return utf8CompareLength9(value, text, text2, value2, 1, 0);
}

int utf8CompareLength6(int value, const char *text, const char *text2)
{
    return utf8CompareLength9(value, text, text2, 0x7FFFFFFF, 1, 0);
}

int utf8CompareLength7(int value, const char *text, const char *text2, int value2)
{
    return utf8CompareLength9(value, text, text2, value2, 0, 0);
}

int utf8CompareLength8(int value, const char *text, const char *text2)
{
    return utf8CompareLength9(value, text, text2, 0x7FFFFFFF, 0, 0);
}
