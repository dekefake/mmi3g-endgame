/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern char x082bb820_0[] __asm__("d_09cb8f2c");
void cb082bb820_82e6aa8_p(const void *) __asm__("FUN_082e6aa8");
void cb082bb820_82e6acc_p(const void *) __asm__("FUN_082e6acc");
void staticInit082bb820(int initialize, int priority) __asm__("FUN_082bb81c");

void staticInit082bb820(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        cb082bb820_82e6aa8_p(x082bb820_0);
    g = priority == k && initialize == 0;
    if (int c = g)
        cb082bb820_82e6acc_p(x082bb820_0);
}

extern char x082f34a4_0[] __asm__("d_09cd8414");
extern char x082f34a4_1[] __asm__("d_09cd840c");
extern char x082f34a4_2[] __asm__("d_09cd8408");
extern char x082f34a4_3[] __asm__("d_09cd83f4");
extern char x082f34a4_4[] __asm__("d_09cd7ab0");
extern char x082f34a4_5[] __asm__("d_09cd1b5c");
void cb082f34a4_82f2a18_p(const void *) __asm__("FUN_082f2a18");
void cb082f34a4_82f2954_p(const void *) __asm__("FUN_082f2954");
void cb082f34a4_82f2a74_p(const void *) __asm__("FUN_082f2a74");
void cb082f34a4_82f2a94_p(const void *) __asm__("FUN_082f2a94");
void cb082f34a4_82f2968_p(const void *) __asm__("FUN_082f2968");
void cb082f34a4_82f348c_p(const void *) __asm__("FUN_082f348c");
void cb082f34a4_82f3458_p(const void *) __asm__("FUN_082f3458");
void staticInit082f34a4(int initialize, int priority) __asm__("FUN_082f34a4");

void staticInit082f34a4(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        cb082f34a4_82f2a18_p(x082f34a4_0);
    if (int c = g)
        cb082f34a4_82f2a18_p(x082f34a4_1);
    if (int c = g)
        cb082f34a4_82f2954_p(x082f34a4_2);
    if (int c = g)
        cb082f34a4_82f2a74_p(x082f34a4_3);
    if (int c = g)
        cb082f34a4_82f2a94_p(x082f34a4_4);
    if (int c = g)
        cb082f34a4_82f2968_p(x082f34a4_5);
    g = priority == k && initialize == 0;
    if (int c = g)
        cb082f34a4_82f348c_p(x082f34a4_4);
    if (int c = g)
        cb082f34a4_82f3458_p(x082f34a4_3);
}
