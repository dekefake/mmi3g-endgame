/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
typedef int (*F1)(void *self, void *a);
#define V1(o, k) (*(F1 *)(*(char **)(o) + (k)))
int f092394c4(void *self, void *a) __asm__("FUN_092394c4");
int f092394c4(void *self, void *a)
{
    int r1 = 0;
    if (V1(self, 168)(self, a))
        r1 = 1;
    int r2 = r1 && V1(self, 160)(self, a);
    int r3 = r2 && V1(self, 164)(self, a);
    return r3;
}
