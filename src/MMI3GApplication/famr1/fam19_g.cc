/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int f0808f93c(void *self, const unsigned short *a, const unsigned short *b) __asm__("FUN_0808f93c");
int f0808f93c(void *self, const unsigned short *a, const unsigned short *b)
{
    if (*a > *b)
        return -1;
    return *a < *b;
}

int f0808fd28(void *self, const unsigned short *a, const unsigned short *b) __asm__("FUN_0808fd28");
int f0808fd28(void *self, const unsigned short *a, const unsigned short *b)
{
    if (*a > *b)
        return -1;
    return *a < *b;
}
