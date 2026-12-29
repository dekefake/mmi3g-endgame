/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

extern char v08da95cc[] __asm__("d_0984ddb4");
void g08da95cc(char *) __asm__("FUN_08111b94");
void f08da95cc(char *p) __asm__("FUN_08da95cc");
void f08da95cc(char *p)
{
    *(char **)p = v08da95cc;
    g08da95cc(p + 4);
}
