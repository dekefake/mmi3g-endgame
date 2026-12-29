/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */
class SData;

extern int g_value __asm__("d_09c90bc0");
extern SData g_data __asm__("d_09c90f6c");
extern int g_value2 __asm__("d_09a32c04");

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

int getSectionOffset(int, int) __asm__("FUN_08e82a98");
int tmcStaticMemoryPath(int offset) __asm__("FUN_08261ba4");
void tmcClearAllChanges(int) __asm__("FUN_08250b58");
void tmcRouteStopDebug() __asm__("FUN_0826296c");
void tmcRouteForget() __asm__("FUN_08262a78");
int tmcRouteWarningLevel(int) __asm__("FUN_08262c60");
int tmcRouteIsActive() __asm__("FUN_08262ca0");

int tmcStaticMemoryPath(int offset)
{
    return getSectionOffset(8, offset);
}

void tmcRouteStopDebug()
{
    tmcClearAllChanges(g_value);
    g_value = 0;
}

void tmcRouteForget()
{
    memset(&g_data, 0, 32);
}

int tmcRouteIsActive()
{
    return tmcRouteWarningLevel(g_value2);
}
