/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
int readInt(const char *data) __asm__("FUN_082afc1c");

int readInt(const char *data)
{
    int result = (unsigned char)*data++;
    result = (result << 8) + (unsigned char)*data++;
    result = (result << 8) + (unsigned char)*data++;
    result = (result << 8) + (unsigned char)*data;
    return result;
}
