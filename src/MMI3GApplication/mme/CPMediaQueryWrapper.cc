/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int queryMediaEntry(int source, int index, int c, int d) __asm__("FUN_087d20dc");
int queryDefaultMediaEntry(int unusedA, int unusedB, int c, int d) __asm__("FUN_087d21a8");

int queryDefaultMediaEntry(int unusedA, int unusedB, int c, int d)
{
    return queryMediaEntry(0, 0xffff, c, d);
}
