/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;
class SData2;

class CRouteMutex {
public:
    void lock() __asm__("FUN_08235d80");
};

extern CRouteMutex g_routeMutex __asm__("d_0943398c");
extern SData g_data __asm__("d_09cafd28");
extern SData2 g_data2 __asm__("d_09cb7b34");
extern const char s_zfscSetziel[] __asm__("s_094600f0");
extern int g_value __asm__("d_09cb05d4");

int tmcGetDriverHandle() __asm__("FUN_08277ae4");
void selectTextEncoding(int, int) __asm__("FUN_08e7e0fc");
int xacTextEncoding() __asm__("FUN_08277b88");
void setTextEncoding(int encoding) __asm__("FUN_08277ba8");
bool update(int, int, int, int) __asm__("FUN_08277c84");
bool comparePrefix(int text, int prefix, int length) __asm__("FUN_08277cbc");
int xacNeighbourData() __asm__("FUN_08eb3aa4");
int xacReadNeighbours(int, int) __asm__("FUN_082780fc");
void unlockNdl(CRouteMutex *, int) __asm__("FUN_08235cfc");
int nextNeighbour(int cursor) __asm__("FUN_08278138");
bool readName(int, int, int) __asm__("FUN_08279acc");
bool readFullName(int name, int text) __asm__("FUN_08279de8");
void setReference(int, SData *) __asm__("FUN_082a215c");
void rgTrace(SData2 *, const char *) __asm__("FUN_08e832b0");
int setTarget(int way) __asm__("FUN_082a21c8");
int scoutName(int) __asm__("FUN_082a2bb0");
int runningScoutName() __asm__("FUN_082a2bd8");
bool zfsc_scout_isrequest(int) __asm__("FUN_082a2ea0");
bool isScoutWanted() __asm__("FUN_082a38dc");
int writeBasket(int, int, int) __asm__("FUN_08e82b04");
int publishSpeechState(int state) __asm__("FUN_082acdf8");
bool testAtomicFlagMask2(int) __asm__("FUN_082acc78");
bool quietRequested() __asm__("FUN_082ace80");
bool isPriorityRaised() __asm__("FUN_082ace98");
bool isCdRequested() __asm__("FUN_082acf30");

void setTextEncoding(int encoding)
{
    selectTextEncoding(tmcGetDriverHandle(), encoding);
    xacTextEncoding();
}

bool comparePrefix(int text, int prefix, int length)
{
    return update(text, prefix, length, 0);
}

int nextNeighbour(int cursor)
{
    g_routeMutex.lock();
    int result = xacReadNeighbours(xacNeighbourData(), cursor);
    unlockNdl(&g_routeMutex, 167);
    return result;
}

bool readFullName(int name, int text)
{
    return readName(name, text, 224);
}

int setTarget(int way)
{
    setReference(way, &g_data);
    rgTrace(&g_data2, s_zfscSetziel);
    return 0;
}

int runningScoutName()
{
    return scoutName(g_value);
}

bool isScoutWanted()
{
    return zfsc_scout_isrequest(g_value);
}

int publishSpeechState(int state)
{
    writeBasket(7, state, 312);
    return 0;
}

bool quietRequested()
{
    return testAtomicFlagMask2(64);
}

bool isPriorityRaised()
{
    return testAtomicFlagMask2(16);
}

bool isCdRequested()
{
    return testAtomicFlagMask2(32);
}
