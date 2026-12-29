/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

typedef void (*Callback)();

extern const char s_mUXStartNavCore[] __asm__("s_09875d40");
extern const char s_loader[] __asm__("s_09875d54");

void callback() __asm__("FUN_08e87a94");
void printAcbsLog(const char *) __asm__("FUN_08e830f0");
int startThread(Callback, int, const char *) __asm__("FUN_08e887a4");
int doSetConsoleBuffered() __asm__("FUN_08e87aa8");

int doSetConsoleBuffered()
{
    printAcbsLog(s_mUXStartNavCore);
    return startThread(callback, 0, s_loader);
}
