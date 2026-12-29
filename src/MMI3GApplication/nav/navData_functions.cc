/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */
class SData;
class SData2;

class SData3 {
public:
    char m_unused0[300];
    int m_300;
};

class SData4 {
public:
    int m_0;
};

extern SData *g_value __asm__("d_09a32bb8");
extern SData g_data __asm__("d_09c4bd1c");
extern SData2 g_data2 __asm__("d_09d1314c");
extern const char s_mUXStopNavCore[] __asm__("s_09875d5c");

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

int scoutStartRegions(SData *, int, int) __asm__("FUN_0824888c");
int scoutMarkRegions(int from, int to) __asm__("FUN_08248914");
int openPartRegion(SData *, int) __asm__("FUN_082486ec");
int scoutIsNearEnd(int link) __asm__("FUN_0824893c");
int scoutIsOuterRegion(SData *, int) __asm__("FUN_08248718");
int regionIsKnown(int region) __asm__("FUN_0824895c");
int scoutIsOpenRegion(SData *, int) __asm__("FUN_08248754");
int regionIsAvoided(int region) __asm__("FUN_0824897c");
void clearLevels() __asm__("FUN_08e855b4");
void printAcbsLog(const char *) __asm__("FUN_08e830f0");
void setNavCoreIsStopped(int) __asm__("FUN_08e883d4");
int startNavigation() __asm__("FUN_08e87adc");
int findCheapestWay(SData3 *, int, SData4 *) __asm__("FUN_08ed7584");
int filterPointDistance(SData3 *search, int distance, SData4 *level) __asm__("FUN_08ed7628");

int scoutMarkRegions(int from, int to)
{
    g_value = &g_data;
    return scoutStartRegions(&g_data, from, to);
}

int scoutIsNearEnd(int link)
{
    return openPartRegion(g_value, link);
}

int regionIsKnown(int region)
{
    return scoutIsOuterRegion(g_value, region);
}

int regionIsAvoided(int region)
{
    return scoutIsOpenRegion(g_value, region);
}

void clearLevels()
{
    memset(&g_data2, 0, 26);
}

int startNavigation()
{
    printAcbsLog(s_mUXStopNavCore);
    setNavCoreIsStopped(1);
    return 0;
}

int filterPointDistance(SData3 *search, int distance, SData4 *level)
{
    int result = findCheapestWay(search, distance, level);
    search->m_300 = level->m_0;
    return result;
}
