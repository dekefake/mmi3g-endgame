/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

int hasFreeWay() __asm__("FUN_08ecca9c");
int isOffroad() __asm__("FUN_082b2b54");

int isOffroad()
{
    return hasFreeWay();
}
