/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
void f08e6671c(char **self, char **o) __asm__("FUN_08e6671c");
void f08e6671c(char **self, char **o)
{
    char *p = *o;
    *self = p;
    if (p)
        ++*(int *)(p + 4);
}

