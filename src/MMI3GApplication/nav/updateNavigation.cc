/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SGuidanceOptions {
    int m_0;
    char m_unused4[16];
    int m_20;
};

void updateNavigation(SGuidanceOptions *options) __asm__("FUN_0829d52c");

void updateNavigation(SGuidanceOptions *options)
{
    options->m_20 = 1;
    options->m_0 = 1;
}
