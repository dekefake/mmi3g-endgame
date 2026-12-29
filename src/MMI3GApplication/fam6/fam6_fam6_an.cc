/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int g088ced1c(char *, int) __asm__("FUN_088cec34");
void h088ced1c(char *, int *, int *) __asm__("FUN_0917ae94");
void f088ced1c(char *self, int a, int c) __asm__("FUN_088ced1c");
void f088ced1c(char *self, int a, int c)
{
    char *p = self + 20;
    int k[2];
    k[1] = c;
    k[0] = g088ced1c(self, a);
    h088ced1c(p, &k[0], &k[1]);
}

