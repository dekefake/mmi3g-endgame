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
