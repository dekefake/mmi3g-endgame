/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SNavRoot;

int getRootHandle(SNavRoot *, int) __asm__("FUN_08e8becc");
int openRoot(SNavRoot *root) __asm__("FUN_08eb1788");

int openRoot(SNavRoot *root)
{
    return getRootHandle(root, 0);
}
