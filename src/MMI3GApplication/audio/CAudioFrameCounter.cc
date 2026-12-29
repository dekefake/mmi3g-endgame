/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern signed char g_audioFrameCounter __asm__("d_09a376f8");

void audioIncrementFrameCounter() __asm__("FUN_083839e4");

void audioIncrementFrameCounter()
{
    ++g_audioFrameCounter;
}
