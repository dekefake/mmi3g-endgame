/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SGuidanceOptions {
    int m_0;
    char m_unused4[12];
    int m_16;
};

void announceExit(SGuidanceOptions *options) __asm__("FUN_082a4242");

void announceExit(SGuidanceOptions *options)
{
    options->m_16 = 1;
    options->m_0 = 1;
}
