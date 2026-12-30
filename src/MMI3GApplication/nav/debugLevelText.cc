/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
extern char s_text[] __asm__("d_09cd1608");
extern const char s_debugLevel[] __asm__("s_0947b08c");

enum { TEXT_SIZE = 160 };

int debugLevel() __asm__("FUN_082acc14");
int formatText(char *text, unsigned int size, const char *format, ...) __asm__("FUN_08e85840");
const char *debugLevelText(int isShown) __asm__("FUN_082e65b8");

const char *debugLevelText(int isShown)
{
    if (!isShown)
        return 0;
    formatText(s_text, TEXT_SIZE, s_debugLevel, debugLevel());
    return s_text;
}
