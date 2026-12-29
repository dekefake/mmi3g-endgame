/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CEvTime;

void evTimeInit(CEvTime *t, int a, int b) __asm__("FUN_08084d62");
void evTimeFini(CEvTime *t) __asm__("FUN_08084da2");

extern CEvTime time08180148 __asm__("d_09a6dd68");
void staticInit08180148(int initialize, int priority) __asm__("FUN_08180144");

void staticInit08180148(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        evTimeInit(&time08180148, 1, 6);
    g = priority == k && initialize == 0;
    if (int c = g)
        evTimeFini(&time08180148);
}

extern CEvTime time08c55904 __asm__("d_09d0a74e");
void staticInit08c55904(int initialize, int priority) __asm__("FUN_08c55900");

void staticInit08c55904(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        evTimeInit(&time08c55904, 1, 0);
    g = priority == k && initialize == 0;
    if (int c = g)
        evTimeFini(&time08c55904);
}

extern CEvTime time08d22504 __asm__("d_09d0d020");
void staticInit08d22504(int initialize, int priority) __asm__("FUN_08d22500");

void staticInit08d22504(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        evTimeInit(&time08d22504, 1, 0);
    g = priority == k && initialize == 0;
    if (int c = g)
        evTimeFini(&time08d22504);
}
