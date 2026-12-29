/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SXacText {
    int m_0;
    int m_4;
    short m_chars[1];
};

int setChar(short *dst, const char *ch) __asm__("FUN_082865ca");
int xacSetCharacter(SXacText *text, int index, const char *character) __asm__("FUN_08282964");

int xacSetCharacter(SXacText *text, int index, const char *character)
{
    if (!text)
        return -1;
    setChar(&text->m_chars[index], character);
    return 0;
}
