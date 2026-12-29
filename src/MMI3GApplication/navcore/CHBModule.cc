/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class SMemoryBlock;
class SMostEvent;
class SMostOwner;
class STmcPosition;

class SMemoryChain {
public:
    int m_pad[2];
    SMemoryBlock *m_memoryBlock;
};

class CGGRTextureMatrix {
public:
    double m_value;
};

class CHBModuleData {
public:
    int m_pad[5];
};

class CHBModuleData2 {
public:
    float m_value;
    int m_pad[15];
};

extern char g_data2[] __asm__("d_09a5c0c4");
extern char g_data[] __asm__("d_09d32c74");
extern const char sToHead[] __asm__("s_09899480");
extern const char sRod[] __asm__("s_09919d8c");

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
void glMultMatrixf2(CHBModuleData2 &) __asm__("FUN_08049ea4");
void glLoadMatrixf(CHBModuleData2 &) __asm__("FUN_0804ada0");
void *hbStrncpy(void *, const char *, unsigned) __asm__("FUN_0804b1ac");
unsigned tmcMaxMessages() __asm__("FUN_0824fcd0");
int xacGetTmcLocations(unsigned, unsigned, int, STmcPosition *, STmcPosition *, int, int, bool, int, bool) __asm__("FUN_08275e78");
void readDataLanguage(void *) __asm__("FUN_08e84ec0");
void readSpeechLanguage(void *) __asm__("FUN_08e84f00");
int getProcessViews(const unsigned short &) __asm__("FUN_08ead35c");
int nextViewCounter(unsigned short) __asm__("FUN_08ead4ec");
int getChain(int, SMemoryChain *) __asm__("FUN_08eadee0");
int isNavCdMissing(void *) __asm__("FUN_08eb1770");
int getFileInfo(const char *, int, void *, int &, void *) __asm__("FUN_08eb2454");
void collectMemory(int, SMemoryBlock *, int, const char *) __asm__("FUN_08ec3bb4");
bool createFreeBlock(int, int, SMemoryBlock *&, int, int) __asm__("FUN_08ec3fa4");
int mostLoadFile(SMostOwner *, SMostEvent *, const char *, int, int) __asm__("FUN_08ef64ac");
int handle(void *) __asm__("FUN_08f48f88");
void toMatrix(CGGRTextureMatrix &, CHBModuleData2 &) __asm__("FUN_09259994");
int tmcDataSize() __asm__("FUN_0825005c");
int tmcTableTouches(unsigned value, unsigned value2, STmcPosition *tmcPosition, STmcPosition *tmcPosition2) __asm__("FUN_08275f48");
int tmcTableContains(unsigned value, unsigned value2, STmcPosition *tmcPosition) __asm__("FUN_08275f74");
unsigned short currentPriority() __asm__("FUN_08eac3d8");
int getMapVersion() __asm__("FUN_08eac4d4");
int isNavCdLoaded() __asm__("FUN_08eb1968");
int findFile(const char *text, void *value, int &value2, int &value3) __asm__("FUN_08eb2574");
void prepareHigh(int value) __asm__("FUN_08ec3f20");
bool allocateBlock(int value, int value2, SMemoryBlock *&value3, int value4) __asm__("FUN_08ec4040");
int currentNameLanguage() __asm__("FUN_08edb240");
int guidanceLanguage() __asm__("FUN_08edb268");
int mostLoadNames(SMostOwner *mostOwner, SMostEvent *mostEvent, const char *text, const char *text2) __asm__("FUN_08ef71ac");
void loadTextureMatrix(CGGRTextureMatrix &grTextureMatrix) __asm__("FUN_09259a34");
void glMultMatrixf(CGGRTextureMatrix *grTextureMatrix) __asm__("FUN_09259a5c");

int tmcDataSize()
{
    return 12 * tmcMaxMessages() + 7976;
}

int tmcTableTouches(unsigned value, unsigned value2, STmcPosition *tmcPosition, STmcPosition *tmcPosition2)
{
    return xacGetTmcLocations(value, value2, 0, tmcPosition, tmcPosition2, 0, 0, 0, 0, 0);
}

int tmcTableContains(unsigned value, unsigned value2, STmcPosition *tmcPosition)
{
    return xacGetTmcLocations(value, value2, 0, tmcPosition, tmcPosition, 0, 0, 0, 0, 0);
}

unsigned short currentPriority()
{
    unsigned short value;
    getProcessViews(value);
    return value;
}

int getMapVersion()
{
    unsigned short value;
    getProcessViews(value);
    return nextViewCounter(value);
}

int isNavCdLoaded()
{
    int result = 0;
    CHBModuleData moduleData;
    if (!isNavCdMissing(&moduleData))
        result = 1;
    return result;
}

int findFile(const char *text, void *value, int &value2, int &value3)
{
    return getFileInfo(text, 0, value, value2, &value3);
}

void prepareHigh(int value)
{
    SMemoryChain memoryChain;
    getChain(value, &memoryChain);
    collectMemory(value, memoryChain.m_memoryBlock, -1, sToHead);
}

bool allocateBlock(int value, int value2, SMemoryBlock *&value3, int value4)
{
    return createFreeBlock(value, value2, value3, value4, 0);
}

int currentNameLanguage()
{
    int value;
    readDataLanguage(&value);
    return handle(&value);
}

int guidanceLanguage()
{
    int value;
    readSpeechLanguage(&value);
    return handle(&value);
}

int mostLoadNames(SMostOwner *mostOwner, SMostEvent *mostEvent, const char *text, const char *text2)
{
    hbStrncpy(g_data, text, 40);
    copyMemory(g_data2, text2, 16);
    return mostLoadFile(mostOwner, mostEvent, sRod, 2, 0);
}

void loadTextureMatrix(CGGRTextureMatrix &grTextureMatrix)
{
    CHBModuleData2 moduleData2;
    toMatrix(grTextureMatrix, moduleData2);
    glLoadMatrixf(moduleData2);
}

void glMultMatrixf(CGGRTextureMatrix *grTextureMatrix)
{
    CHBModuleData2 moduleData2;
    toMatrix(*grTextureMatrix, moduleData2);
    glMultMatrixf2(moduleData2);
}
