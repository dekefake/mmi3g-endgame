/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void initKind(short *self, int kind, short variant) __asm__("FUN_082ee832");

void initKind(short *self, int kind, short variant)
{
    *self = kind;
    self[1] = variant;
}
