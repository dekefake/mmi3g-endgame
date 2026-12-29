/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */
class SData;

extern SData g_data __asm__("d_09cd047c");

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

void *clear() __asm__("FUN_082cc3f0");

void *clear()
{
    return memset(&g_data, 0, 1280);
}
