/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

char *g2086c2dbc(char *, int) __asm__("FUN_086c2d6c");
void g4086c2dbc(char *, char *) __asm__("FUN_08093164");
void h086c2dbc(char *self, int *p, int q) __asm__("FUN_086c2dbc");
void h086c2dbc(char *self, int *p, int q)
{
    char *o = g2086c2dbc(self, 5);
    *(int *)(o + 56) = *p;
    *(int *)(o + 60) = q;
    g4086c2dbc(self, o);
}
