/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z14readConsoleKeyPv=0x08e89ef0 _Z15getConsoleIndexPv=0x08e89d4c */
int getConsoleIndex(void *console);

extern short consoleKeys[] __asm__("d_09d166c8");

int readConsoleKey(void *console)
{
    int index = getConsoleIndex(console);
    int key = consoleKeys[index];
    consoleKeys[index] = 0;
    return key;
}
