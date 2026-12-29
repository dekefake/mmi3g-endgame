/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern char g_audioData1[] __asm__("d_09a6b3b8");

void *getAudioObject1() __asm__("FUN_08073e68");

void *getAudioObject1()
{
    return g_audioData1;
}
