/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData2;

class SData3 {
public:
    char m_data[4];
};

class SData4 {
public:
    char m_unused0[14248];
    SData3 m_14248;
};

class SData {
public:
    signed char m_0;
};

class CSensorAdapter {
public:
    void start() __asm__("FUN_08eefea0");

    char m_data0[6876];
};

class CISPosDemo {
public:
    void start2() __asm__("FUN_08ee7bdc");

    char m_data0[704];
};

class CRGManeuverPhase {
public:
    int setNext(SData2 *) __asm__("FUN_08f33fa4");

    char m_data[4];
};

class SData2 {
public:
    char m_unused0[6512];
    CISPosDemo m_6512;
    CSensorAdapter m_7216;
    CRGManeuverPhase m_14092;
};

class CSopTask {
public:
    int run() __asm__("FUN_08edeae4");

    char m_unused0[8];
    short m_8;
};

extern const char s_acdbmGetSoStartTwid[] __asm__("s_098864f4");
extern SData4 *g_value __asm__("d_09a5be94");
extern const char s_toHead[] __asm__("s_0988d610");
extern const char s_normalGC[] __asm__("s_0988d62c");
extern const char s_s[] __asm__("d_0988f8c0");
extern SData *g_value2 __asm__("d_09a5be10");
extern SData *g_value3 __asm__("d_09d23074");
extern const char s_normalMmpGC[] __asm__("s_0989949c");
extern int g_value4 __asm__("d_09a5bee4");
extern int g_value5 __asm__("d_09a5bee0");

bool readCurrentPosition(int, int, const char *, int) __asm__("FUN_08eabf00");
bool currentPosition(int segment, int position, const char *caller) __asm__("FUN_08eabf20");
bool readCarPosition(int way, int position) __asm__("FUN_08eabf3c");
bool prepareStartChunks(int, int) __asm__("FUN_08eac1cc");
bool prepareStartChunks2() __asm__("FUN_08eac2f0");
bool prepareStartChunk() __asm__("FUN_08eac30c");
int findStartChunk(int, int) __asm__("FUN_08eabf58");
int calleeNav_10(int value, int value2, int value3, int value4) __asm__("FUN_08eac378");
int requestFreeMemory(SData3 *, int, const char *) __asm__("FUN_08eb4668");
void compactMemory() __asm__("FUN_08eb49dc");
void waitForMemory() __asm__("FUN_08eb4a34");
bool checkFreeMemory(int, int, int, int) __asm__("FUN_08eb4a54");
bool hasFreeMemory(int size, int total, int isTraced) __asm__("FUN_08eb4ae8");
void printAcbsLog(const char *, SData *) __asm__("FUN_08e830f0");
void flushDumpText() __asm__("FUN_08eb70d0");
int resizeBlock(int, int, int) __asm__("FUN_08eba41c");
int growBlock(int block, int size) __asm__("FUN_08eba504");
int collectMemory(int, int, int, const char *) __asm__("FUN_08ec3bb4");
void compactMemory2(int area) __asm__("FUN_08ec3f84");
int isGroupSkipped(int, int, int) __asm__("FUN_08ec9248");
int isGroupLoaded(int group) __asm__("FUN_08ec92d0");
void setNavGlobal61(CSensorAdapter *) __asm__("FUN_08ef0a50");
int setNavGlobal612(SData2 *object) __asm__("FUN_08ede680");
int startPosition(CSopTask *module) __asm__("FUN_08edec44");

bool currentPosition(int segment, int position, const char *caller)
{
    return readCurrentPosition(segment, position, caller, 1000);
}

bool readCarPosition(int way, int position)
{
    return currentPosition(way, position, s_acdbmGetSoStartTwid);
}

bool prepareStartChunks2()
{
    return prepareStartChunks(0, 0);
}

bool prepareStartChunk()
{
    return prepareStartChunks(0, 1);
}

int calleeNav_10(int value, int value2, int value3, int value4)
{
    return findStartChunk(0, value);
}

void compactMemory()
{
    requestFreeMemory(&g_value->m_14248, -1, s_toHead);
}

void waitForMemory()
{
    requestFreeMemory(0, 0, s_normalGC);
}

bool hasFreeMemory(int size, int total, int isTraced)
{
    return checkFreeMemory(size, total, isTraced, 0);
}

void flushDumpText()
{
    printAcbsLog(s_s, g_value2);
    SData *data = g_value2;
    g_value3 = data;
    data->m_0 = 0;
}

int growBlock(int block, int size)
{
    return resizeBlock(block, size, size);
}

void compactMemory2(int area)
{
    collectMemory(area, 0, 0, s_normalMmpGC);
}

int isGroupLoaded(int group)
{
    return isGroupSkipped(group, g_value4, g_value5);
}

int setNavGlobal612(SData2 *object)
{
    setNavGlobal61(&object->m_7216);
    object->m_7216.start();
    object->m_6512.start2();
    return object->m_14092.setNext(object);
}

int startPosition(CSopTask *module)
{
    module->m_8 = 2;
    return module->run();
}
