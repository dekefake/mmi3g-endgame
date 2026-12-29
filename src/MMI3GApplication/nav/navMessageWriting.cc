/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */
extern const char s_navMessageFile[] __asm__("s_0987ee64");

#define NAV_ASSERT(condition, line) \
    if (!(condition)) \
    reportAssertion(0, s_navMessageFile, line)

void reportAssertion(const char *condition, const char *file, int line) __asm__("FUN_08e8ba78");
void putShort(char *buffer, unsigned *position, unsigned value) __asm__("FUN_08e9d45c");

int writeBoolean(char *buffer, unsigned size, unsigned *position, int value) __asm__("FUN_08e9d2d0");
int writeSignedByte(char *buffer, unsigned size, unsigned *position, int value) __asm__("FUN_08e9d334");
int writeByte(char *buffer, unsigned size, unsigned *position, int value) __asm__("FUN_08e9d398");
int writeSignedShort(char *buffer, unsigned size, unsigned *position, int value) __asm__("FUN_08e9d47c");

int writeBoolean(char *buffer, unsigned size, unsigned *position, int value)
{
    NAV_ASSERT(buffer, 663);
    NAV_ASSERT(position, 665);
    if (*position + 1 > size)
        return 0;
    buffer[(*position)++] = value;
    return 1;
}

int writeSignedByte(char *buffer, unsigned size, unsigned *position, int value)
{
    NAV_ASSERT(buffer, 598);
    NAV_ASSERT(position, 600);
    if (*position + 1 > size)
        return 0;
    buffer[(*position)++] = value;
    return 1;
}

int writeByte(char *buffer, unsigned size, unsigned *position, int value)
{
    NAV_ASSERT(buffer, 581);
    NAV_ASSERT(position, 583);
    if (*position + 1 > size)
        return 0;
    buffer[(*position)++] = value;
    return 1;
}

int writeSignedShort(char *buffer, unsigned size, unsigned *position, int value)
{
    NAV_ASSERT(buffer, 647);
    NAV_ASSERT(position, 649);
    if (*position + 1 > size)
        return 0;
    putShort(buffer, position, (unsigned short)value);
    return 1;
}
