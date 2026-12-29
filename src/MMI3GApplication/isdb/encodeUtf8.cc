/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb */
int encodeUtf8(int character, char *text) __asm__("FUN_08cd039e");

int encodeUtf8(int character, char *text)
{
    unsigned code = character;
    if (!text)
        return 0;
    if (code <= 0x7f) {
        text[0] = code;
        text[1] = 0;
        return 1;
    }
    if (code <= 0x7ff) {
        text[0] = 0xc0 | code >> 6;
        text[1] = (code & 0x3f) | 0x80;
        text[2] = 0;
        return 2;
    }
    text[0] = code >> 12 | 0xe0;
    text[1] = (code >> 6 & 0x3f) | 0x80;
    text[2] = (code & 0x3f) | 0x80;
    text[3] = 0;
    return 3;
}
