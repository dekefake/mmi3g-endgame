/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CEvTime;

void evTimeInit(CEvTime *t, int a, int b) __asm__("FUN_08084d62");
void evTimeFini(CEvTime *t) __asm__("FUN_08084da2");

extern CEvTime time08168cbc __asm__("d_09a6dcc8");
void staticInit08168cbc(int initialize, int priority) __asm__("FUN_08168cb8");

void staticInit08168cbc(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        evTimeInit(&time08168cbc, 18, 2);
    g = priority == k && initialize == 0;
    if (int c = g)
        evTimeFini(&time08168cbc);
}
