/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

void readUShort(const char *&data, unsigned short &value) __asm__("FUN_08e9dba8");

void readUShort(const char *&data, unsigned short &value)
{
    const char *next = data;
    int high = *next++;
    int low = (unsigned char)*next++;
    value = low | (high << 8);
    data = next;
}
