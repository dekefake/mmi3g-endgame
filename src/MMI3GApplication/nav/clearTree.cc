/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void clearTree(int *tree) __asm__("FUN_082c2b8c");

void clearTree(int *tree)
{
    tree[65] = 0;
}
