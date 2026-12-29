/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SMostDestination {
    char m_unused0[128];
    char m_128;
};

int mostSetEntry(char *, const char *, int, int) __asm__("FUN_08ef2d04");
int mostAddEntry(SMostDestination *destination, const char *text, int value, int kind) __asm__("FUN_08ef2e78");

int mostAddEntry(SMostDestination *destination, const char *text, int value, int kind)
{
    return mostSetEntry(&destination->m_128, text, value, kind);
}
