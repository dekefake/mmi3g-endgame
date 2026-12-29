/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

int eq09283a3c(int, int, int) __asm__("FUN_092839b4");
int f09283a3c(int *a, int *b) __asm__("FUN_09283a3c");
int f09283a3c(int *a, int *b)
{
    int x = a[0];
    if (x == b[0]) {
        if (x == 0)
            return 1;
        return eq09283a3c(a[8 / 4], b[8 / 4], x);
    }
    return 0;
}

int eq09284584(int, int, int) __asm__("FUN_0928450c");
int f09284584(int *a, int *b) __asm__("FUN_09284584");
int f09284584(int *a, int *b)
{
    int x = a[0];
    if (x == b[0]) {
        if (x == 0)
            return 1;
        return eq09284584(a[8 / 4], b[8 / 4], x);
    }
    return 0;
}

int eq093478c0(int, int, int) __asm__("FUN_09347860");
int f093478c0(int *a, int *b) __asm__("FUN_093478c0");
int f093478c0(int *a, int *b)
{
    int x = a[0];
    if (x == b[0]) {
        if (x == 0)
            return 1;
        return eq093478c0(a[8 / 4], b[8 / 4], x);
    }
    return 0;
}
