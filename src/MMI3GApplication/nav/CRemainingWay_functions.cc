/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */
class SData2;
class SData3;
class SData;

extern int g_value __asm__("d_09cb7c9c");
extern SData2 g_data __asm__("d_09cb7e34");
extern SData3 g_data2 __asm__("d_09cb7e1c");
extern int g_value2 __asm__("d_09cb7e50");
extern SData g_data3 __asm__("d_09cb7e54");

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

int nextJobTime(int) __asm__("FUN_082b0990");
int getCountryPosition(int, int, int) __asm__("FUN_08ed0208");
int readWayPoint(int index, int point) __asm__("FUN_082b09b4");
void resetDynaps() __asm__("FUN_082b1968");
int clearSpeechPhrases() __asm__("FUN_082bb8b0");
void resetWarnings() __asm__("FUN_082b2084");

int readWayPoint(int index, int point)
{
    int result = nextJobTime(index);
    return getCountryPosition(g_value, result, point);
}

void resetDynaps()
{
    memset(&g_data, 0, 24);
    memset(&g_data2, 0, 24);
}

void resetWarnings()
{
    g_value2 = 0;
    memset(&g_data3, 0, 16);
    clearSpeechPhrases();
}
