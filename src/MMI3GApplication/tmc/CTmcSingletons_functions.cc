/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData {
public:
    int m_0;
    int m_4;
    short m_8;
    short m_10;
    short m_12;
    short m_14;
};

class CTmcSelectionList {
public:
    int add(int) __asm__("FUN_08260d54");
    int first(int, int) __asm__("FUN_08260f98");
    int next(int, int) __asm__("FUN_08260fd8");
};

int tmcReadTableVersion(SData *) __asm__("FUN_08256154");
void readTableVersion(SData *version, int country, int table) __asm__("FUN_0825621c");
CTmcSelectionList *tmcRouteMode() __asm__("FUN_08260bf8");
int tmcAddSource(int source) __asm__("FUN_08260c4c");
int tmcFirstSelection(int selection, int index) __asm__("FUN_08260c74");
int tmcNextSelection(int selection, int index) __asm__("FUN_08260ca4");
bool testAtomicFlagMask1(int) __asm__("FUN_08261210");
bool tmcIsQuiet() __asm__("FUN_082616e0");
bool tmcIsRouteGuided() __asm__("FUN_082616f8");

void readTableVersion(SData *version, int country, int table)
{
    version->m_8 = -1;
    version->m_10 = -1;
    version->m_12 = -1;
    version->m_14 = -1;
    version->m_0 = country;
    version->m_4 = table;
    tmcReadTableVersion(version);
}

int tmcAddSource(int source)
{
    return tmcRouteMode()->add(source);
}

int tmcFirstSelection(int selection, int index)
{
    return tmcRouteMode()->first(selection, index);
}

int tmcNextSelection(int selection, int index)
{
    return tmcRouteMode()->next(selection, index);
}

bool tmcIsQuiet()
{
    return testAtomicFlagMask1(16);
}

bool tmcIsRouteGuided()
{
    return testAtomicFlagMask1(32);
}
