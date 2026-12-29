/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN6SData8C1EP6SData3=0x08580188 _ZN9CHBStringC1ERKS_=0x08078b38 memcpy=0x08049910 */
#include "CHBString.h"

class SData;
class SData3;
class SData5;
class SData6;
class SData7;

class SData8 {
public:
    SData8(SData3 *object);

    CHBString m_0;
    int m_4;
    int m_8;
    CHBString m_12;
};

class SData2 {
public:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class SData9 {
public:
    int m_0;
};

class SData3 {
public:
    CHBString m_0;
    int m_4;
    int m_8;
    CHBString m_12;
};

class SData4 {
public:
    SData5 *m_0;
    int m_4;
};

extern SData g_data __asm__("d_09cb7b44");
extern const char s_s[] __asm__("d_09462298");
extern int g_value __asm__("d_09cb8ed8");
extern signed char g_value2 __asm__("d_09cb88be");
extern int g_value3 __asm__("d_09cb8f00");
extern int g_value4 __asm__("d_09cb8910");
extern short g_value5 __asm__("d_09cb8ee2");
extern short g_value6 __asm__("d_09cb8ee4");
extern SData5 g_data2 __asm__("d_09874f74");
extern const char s_s_2[] __asm__("s_09874fc4");
extern short g_value7 __asm__("d_09a5be0e");
extern SData g_data3 __asm__("d_09a5be28");
extern const char s_beginNonlocalDbmLockWg[] __asm__("s_098903ec");
extern SData6 g_data4 __asm__("d_09890fc8");
extern SData7 g_data5 __asm__("d_09a5c0c4");

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

int scoutLimitMark(int, int) __asm__("FUN_082472bc");
int applyLevel(int way, int other, int level) __asm__("FUN_08247304");
void rgTrace(SData *, const char *, int) __asm__("FUN_08e832b0");
int traceDecision(int isDone, int reason) __asm__("FUN_082ae2c8");
int getTaskId() __asm__("FUN_08e87ff0");
int getTaskId2(SData2 *object, int value) __asm__("FUN_082b8124");
int timeNow() __asm__("FUN_082ad058");
int sendBasket(int loop, SData9 *basket) __asm__("FUN_082b8cac");
int update(SData4 *) __asm__("FUN_0807e414");
int update2(SData4 *object) __asm__("FUN_08e83798");
int printToStream(int, const char *, int) __asm__("FUN_08e837c8");
int printToStream2(int value, int value2) __asm__("FUN_08e83a78");
int getUptime(int) __asm__("FUN_08e89768");
int initTaskTrace() __asm__("FUN_08e897b8");
void printMemoryStatus(int) __asm__("FUN_08eb7dbc");
void dumpMemory(int text) __asm__("FUN_08eb8650");
int lockNdl(SData6 *) __asm__("FUN_08ea3cac");
void lockStartChunk(int chunk) __asm__("FUN_08eb86b8");
int sendRouteDetail(int, int, int, int) __asm__("FUN_08ef6a98");
int mostStartNameSearch(int owner, int event, void *name) __asm__("FUN_08ef72e0");
int openConsole() __asm__("FUN_08f4ba44");
bool readConsoleKey(int, int) __asm__("FUN_093882ec");
bool readKey(int isWaiting) __asm__("FUN_093883dc");

int applyLevel(int way, int other, int level)
{
    scoutLimitMark(way, level);
    return scoutLimitMark(other, level);
}

int traceDecision(int isDone, int reason)
{
    rgTrace(&g_data, s_s, reason);
    return isDone;
}

int getTaskId2(SData2 *object, int value)
{
    object->m_0 = value;
    object->m_4 = 0;
    object->m_8 = 0;
    object->m_12 = 0;
    int result = getTaskId();
    g_value = result;
    g_value2 = 0;
    g_value3 = -981;
    g_value4 = -981;
    g_value5 = -981;
    g_value6 = 0;
    return result;
}

int sendBasket(int loop, SData9 *basket)
{
    int result = timeNow();
    basket->m_0 = result;
    return result;
}

SData8::SData8(SData3 *object)
    : m_0(object->m_0), m_4(object->m_4), m_8(object->m_8), m_12(object->m_12)
{
}

int update2(SData4 *object)
{
    object->m_0 = &g_data2;
    object->m_4 = 0;
    return update(object);
}

int printToStream2(int value, int value2)
{
    return printToStream(value, s_s_2, value2);
}

int initTaskTrace()
{
    getUptime(1);
    return 0;
}

void dumpMemory(int text)
{
    g_value7 = 1;
    printMemoryStatus(text);
    g_value7 = 0;
}

void lockStartChunk(int chunk)
{
    rgTrace(&g_data3, s_beginNonlocalDbmLockWg, chunk);
    lockNdl(&g_data4);
}

int mostStartNameSearch(int owner, int event, void *name)
{
    memcpy(&g_data5, name, 16);
    sendRouteDetail(owner, event, 6, 1);
    return 0;
}

bool readKey(int isWaiting)
{
    return readConsoleKey(openConsole(), isWaiting);
}
