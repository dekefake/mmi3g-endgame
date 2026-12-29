/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int ok08297408(char *p) __asm__("FUN_082972a4");
int f08297408(char *p) __asm__("FUN_08297408");
int f08297408(char *p)
{
    if (!ok08297408(p))
        return -1;
    return *(int *)(p + 81936);
}

int ok082974b8(char *p) __asm__("FUN_082972a4");
int f082974b8(char *p) __asm__("FUN_082974b8");
int f082974b8(char *p)
{
    if (!ok082974b8(p))
        return -1;
    return *(int *)(p + 81940);
}

int ok082974e4(char *p) __asm__("FUN_082972a4");
int f082974e4(char *p) __asm__("FUN_082974e4");
int f082974e4(char *p)
{
    if (!ok082974e4(p))
        return -1;
    return *(int *)(p + 81956);
}
