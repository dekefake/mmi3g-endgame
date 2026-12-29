/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CTmcScoutTreeData;
class SMemoryBlock;
class SMostEvent;
class SMostPage;
class SMostTimer;
class TmcTreeNode;

class CTmcScoutTree {
public:
    TmcTreeNode *root(unsigned) __asm__("FUN_08257c68");
    unsigned size() const { return 128; }

    int m_pad[2];
    CTmcScoutTreeData *m_tmcScoutTreeData;
};

class CTmcScoutTreeData {
public:
    int m_pad[4];
    int m_value;
};

class TmcDumpLine {
public:
    int m_value;
    int m_pad[15];
};

class STmcMessageData {
public:
};

class TmcMessageData : public STmcMessageData {
public:
};

class STmcTextEntry {
public:
    int m_pad[192];
};

class TmcMessage : public TmcMessageData {
public:
};

class SDatabasePosition {
public:
};

class STmcPosition : public SDatabasePosition {
public:
};

class SMemoryChain {
public:
    int m_pad[2];
    SMemoryBlock *m_memoryBlock;
};

class CMostScreens {
public:
    int removeTimer(SMostPage *, SMostTimer *) __asm__("FUN_0938d0a4");
    int startTimer(SMostPage *, const char *, int, unsigned) __asm__("FUN_0938d140");
};

class SMostOwner : public CMostScreens {
public:
};

class CGGRTextureMatrix {
public:
    double m_value;
};

class CRouteTrace {
public:
    void print(const char *, ...) __asm__("FUN_08e832b0");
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
extern unsigned g_value __asm__("d_09a6059c");
extern CTmcScoutTree *g_tmcScoutTree __asm__("d_09c8c17c");
extern CRouteTrace g_routeTrace __asm__("d_09d2aa48");
extern char g_data[] __asm__("d_09d32c74");
extern const char sTMCEKBEG[] __asm__("s_09427ec4");
extern const char sTMCEKEND[] __asm__("s_09427ed4");
extern const char sToHead[] __asm__("s_09899480");
extern const char sRod[] __asm__("s_09919d8c");
extern const char sRICalculation[] __asm__("s_09a21c64");
extern const char sRIUPDATE[] __asm__("s_09a21c80");
extern SMostTimer g_mostTimer __asm__("s_09a21c8c");
extern const char sStopped[] __asm__("s_09a21c94");

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
void glMultMatrixf2(CHBModuleData2 &) __asm__("FUN_08049ea4");
void glLoadMatrixf(CHBModuleData2 &) __asm__("FUN_0804ada0");
void *hbStrncpy(void *, const char *, unsigned) __asm__("FUN_0804b1ac");
int lockTraffic(int) __asm__("FUN_0824af9c");
void unlockTraffic() __asm__("FUN_0824afd8");
void flushDump(TmcDumpLine *) __asm__("FUN_0824d4e0");
void tmcDumpTree(TmcDumpLine *, TmcTreeNode *, const int *) __asm__("FUN_0824d5cc");
int tmcReadEntries(STmcMessageData *, STmcTextEntry *, int) __asm__("FUN_0824e504");
unsigned tmcMaxMessages() __asm__("FUN_0824fcd0");
int tmcNextDataMessage(int, int, TmcMessageData *, void *, unsigned) __asm__("FUN_0825421c");
int tmcHasVisibleEvent(STmcMessageData *) __asm__("FUN_08264a80");
int xacGetTmcLocations(unsigned, unsigned, int, STmcPosition *, STmcPosition *, int, int, bool, int, bool) __asm__("FUN_08275e78");
void printAcbsLog(const char *, ...) __asm__("FUN_08e830f0");
void readDataLanguage(void *) __asm__("FUN_08e84ec0");
void readSpeechLanguage(void *) __asm__("FUN_08e84f00");
int findStart(int &, SDatabasePosition *, const char *, int, int) __asm__("FUN_08eabb14");
int getProcessViews(const unsigned short &) __asm__("FUN_08ead35c");
int nextViewCounter(unsigned short) __asm__("FUN_08ead4ec");
int getChain(int, SMemoryChain *) __asm__("FUN_08eadee0");
int isNavCdMissing(void *) __asm__("FUN_08eb1770");
int getFileInfo(const char *, int, void *, int &, void *) __asm__("FUN_08eb2454");
void collectMemory(int, SMemoryBlock *, int, const char *) __asm__("FUN_08ec3bb4");
bool createFreeBlock(int, int, SMemoryBlock *&, int, int) __asm__("FUN_08ec3fa4");
unsigned updateRouteLines(int) __asm__("FUN_08ed22d4");
int mostLoadFile(SMostOwner *, SMostEvent *, const char *, int, int) __asm__("FUN_08ef64ac");
int handle(void *) __asm__("FUN_08f48f88");
void toMatrix(CGGRTextureMatrix &, CHBModuleData2 &) __asm__("FUN_09259994");
int mostSendRouteInfo(SMostOwner *) __asm__("FUN_0939a940");
void printTraffic() __asm__("FUN_0824d708");
int tmcMessageValidity(TmcMessageData *tmcMessageData) __asm__("FUN_0824f11c");
int tmcDataSize() __asm__("FUN_0825005c");
int tmcNextSourceMessage(int value, int value2, TmcMessage *tmcMessage) __asm__("FUN_082545b8");
int tmcFirstSourceMessage(int value, TmcMessage *tmcMessage) __asm__("FUN_082545d8");
int tmcTableTouches(unsigned value, unsigned value2, STmcPosition *tmcPosition, STmcPosition *tmcPosition2) __asm__("FUN_08275f48");
int tmcTableContains(unsigned value, unsigned value2, STmcPosition *tmcPosition) __asm__("FUN_08275f74");
short readCurrentPosition(int &value, STmcPosition *tmcPosition, const char *text, int value2) __asm__("FUN_08eabf00");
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
int startTimer(SMostOwner *mostOwner, SMostPage *mostPage) __asm__("FUN_0939abf8");

void printTraffic()
{
    int lockTraffic2 = lockTraffic(50);
    if (lockTraffic2) {
        printAcbsLog(sTMCEKBEG);
        TmcDumpLine tmcDumpLine;
        tmcDumpLine.m_value = 0;
        for (unsigned i = 0; i < g_tmcScoutTree->size(); i++) {
            TmcTreeNode *root2 = g_tmcScoutTree->root(i);
            if (root2)
                tmcDumpTree(&tmcDumpLine, root2, &g_tmcScoutTree->m_tmcScoutTreeData->m_value);
        }
        flushDump(&tmcDumpLine);
        printAcbsLog(sTMCEKEND);
        unlockTraffic();
    }
}

int tmcMessageValidity(TmcMessageData *tmcMessageData)
{
    int tmcHasVisibleEvent2 = tmcHasVisibleEvent(tmcMessageData);
    if (tmcHasVisibleEvent2) {
        STmcTextEntry tmcTextEntry;
        tmcHasVisibleEvent2 = tmcReadEntries(tmcMessageData, &tmcTextEntry, 16) > 0;
    }
    return tmcHasVisibleEvent2;
}

int tmcDataSize()
{
    return 12 * tmcMaxMessages() + 7976;
}

int tmcNextSourceMessage(int value, int value2, TmcMessage *tmcMessage)
{
    return tmcNextDataMessage(value, value2, tmcMessage, 0, 0);
}

int tmcFirstSourceMessage(int value, TmcMessage *tmcMessage)
{
    return tmcNextDataMessage(value, 0, tmcMessage, 0, 0);
}

int tmcTableTouches(unsigned value, unsigned value2, STmcPosition *tmcPosition, STmcPosition *tmcPosition2)
{
    return xacGetTmcLocations(value, value2, 0, tmcPosition, tmcPosition2, 0, 0, 0, 0, 0);
}

int tmcTableContains(unsigned value, unsigned value2, STmcPosition *tmcPosition)
{
    return xacGetTmcLocations(value, value2, 0, tmcPosition, tmcPosition, 0, 0, 0, 0, 0);
}

short readCurrentPosition(int &value, STmcPosition *tmcPosition, const char *text, int value2)
{
    return findStart(value, tmcPosition, text, value2, 1) & 3;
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

int startTimer(SMostOwner *mostOwner, SMostPage *mostPage)
{
    unsigned updateRouteLines2 = updateRouteLines(1);
    if (updateRouteLines2)
        return mostSendRouteInfo(mostOwner);
    g_routeTrace.print(sRICalculation, sStopped);
    g_value = updateRouteLines2;
    mostOwner->removeTimer(mostPage, &g_mostTimer);
    mostOwner->startTimer(mostPage, sRIUPDATE, -1, updateRouteLines2);
    return 0;
}
