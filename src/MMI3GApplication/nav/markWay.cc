/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void applyTrouble(int) __asm__("FUN_08239474");
void markWay(int way) __asm__("FUN_082471bc");

void markWay(int way)
{
    applyTrouble(way);
}
