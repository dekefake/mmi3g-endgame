/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

int readUnsignedChar(int section, int id, int index, unsigned char *value) __asm__("FUN_08e9db28");
int readUnsignedShort(int section, int id, int index, unsigned short *value) __asm__("FUN_08e9dbc8");
int readFlag(int section, int id, int index, int *value) __asm__("FUN_08e9eec0");
int readTag(int section, int id, int index, int *value) __asm__("FUN_08e9eefc");

int readFlag(int section, int id, int index, int *value)
{
    unsigned char data = 0;
    int isRead = 0;
    if (readUnsignedChar(section, id, index, &data))
        isRead = 1;
    *value = data;
    return isRead;
}

int readTag(int section, int id, int index, int *value)
{
    unsigned short data = 0;
    int isRead = 0;
    if (readUnsignedShort(section, id, index, &data))
        isRead = 1;
    *value = data;
    return isRead;
}
