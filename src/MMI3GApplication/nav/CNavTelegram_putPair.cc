/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class CNavTelegram
{
public:
    int put(const char *text, int length) __asm__("FUN_08f33a5c");
    int putPair(const char *name, int nameLength, const char *value, int valueLength) __asm__("FUN_08f33c64");
};

int CNavTelegram::putPair(const char *name, int nameLength, const char *value, int valueLength)
{
    put(name, nameLength);
    return put(value, valueLength);
}
