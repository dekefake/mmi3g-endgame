/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
char *castObj(char *, int, int, int, char **) __asm__("FUN_08c65998");

int f0818d1cc(char *self, int a) __asm__("FUN_0818d1cc");
int f0818d1cc(char *self, int a)
{
    int r = 0;
    char *v = (char *)r;
    char *o = castObj(self, a, 1, 13, &v);
    if (o && v)
        r = (*(int (**)(char *))(*(char **)o + 96))(o);
    return r;
}

int f0818dfd8(char *self, int a) __asm__("FUN_0818dfd8");
int f0818dfd8(char *self, int a)
{
    int r = 0;
    char *v = (char *)r;
    char *o = castObj(self, a, 2, 13, &v);
    if (o && v)
        r = (*(int (**)(char *))(*(char **)o + 96))(o);
    return r;
}

