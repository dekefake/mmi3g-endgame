/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/nav */
struct SDistribution;
struct SMemoryBlock {
    char m_0[25];
    char m_state;
};

struct SNavDatabaseLayout {
    char m_0[20];
    char m_targetChunks[76];
    int m_requestState;
    char m_100[14116];
    char m_relocA[32];
    char m_relocB[64];
    SMemoryBlock m_summaryBlock;
    char m_14338[870];
    SMemoryBlock m_distributionBlock;
};

struct SXacDatabaseLayout {
    char m_0[14012];
    SMemoryBlock m_distributionBlock;
};

struct SNavDatabaseAccess {
    char m_0[23780];
    int m_isOpen;

    int isAvailable() __asm__("FUN_08ebbc9c");
};

class IDatabaseAccessReady {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual int isReady() = 0;
};

struct SCorridorRoute {
    char m_state;
};

struct SCorridorLoader {
    int m_0;
    short m_memoryHint;
    short m_6;
    int m_requestDisabled;
};

struct SRelocationStep {
    int m_0[4];
};

extern SNavDatabaseLayout *navDatabase __asm__("d_09a5be94");
extern SXacDatabaseLayout *xacHeader __asm__("d_09a5beb0");
extern int navJobMode __asm__("d_09d2360c");
extern int virtualJobCount __asm__("d_09a5be8c");
extern char dbmInfoTrace[] __asm__("d_09a5be28");
extern char dbmErrorTrace[] __asm__("d_09a5b6a4");

extern const char sJobNotVirtual[] __asm__("s_09892fdc");
extern const char sKillNobssCalled[] __asm__("s_09893bc4");
extern const char sGetAreaFailed[] __asm__("s_09893844");
extern const char sTargetChunksFmt[] __asm__("s_09896e94");
extern const char sNoTargetChunk[] __asm__("s_09896ea4");
extern const char sRouteStateNull[] __asm__("s_098977ac");
extern const char sMemoryHintNull[] __asm__("s_09898a64");
extern const char sEnableNavCdNull[] __asm__("s_09898b90");
extern const char sEnableNavCdLog[] __asm__("s_09898c24");
extern const char sUpdateCrcNull[] __asm__("s_0989a88c");
extern const char sUpdateCrcDone[] __asm__("s_0989a930");

int lockDbm() __asm__("FUN_08e88dc8");
int unlockDbm() __asm__("FUN_08e88de0");
void separateHead(SMemoryBlock *block, SMemoryBlock *head, int offset, int size) __asm__("FUN_08eaed40");
void resetBlockData(SMemoryBlock *block) __asm__("FUN_08eae854");
IDatabaseAccessReady *getDbmDatabaseAccess() __asm__("FUN_08ea9b94");
void dbmLog(void *channel, const char *format, ...) __asm__("FUN_08e832b0");
int getDbmSharedArea(int id, int **base, unsigned int *size) __asm__("FUN_08e82a30");
void initChunkList(void *list) __asm__("FUN_08ea8f88");
int getCurrentCountry() __asm__("FUN_08ed5fd8");
void getTargetChunks(int target, void *chunks) __asm__("FUN_08ecbbf0");
const char *printChunkList(const void *list, char *buffer, int size) __asm__("FUN_08ea9380");
int isChunkListEmpty(const void *list) __asm__("FUN_08ea91d0");
void readMountArea(short *fe, int *part, int *type) __asm__("FUN_08ec1d3c");
int readStandardPartNumber(int *number) __asm__("FUN_08eb1928");
void putMountArea(int fe, int part, int type) __asm__("FUN_08ec1e9c");
void initRelocationStep(SRelocationStep *step, void *a, void *b, int c) __asm__("FUN_08ec56fc");
SMemoryBlock *nextRelocatedBlock(SRelocationStep *step) __asm__("FUN_08ec5790");
void updateBlockCrc(SMemoryBlock *block) __asm__("FUN_08eaefa0");

int skipBlock(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb8778");
int takeNavDistributionBlock(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb9794");
int takeXacDistributionBlock(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb98ac");
int isJobVirtual() __asm__("FUN_08ebce4c");
void clearDatabaseMemory() __asm__("FUN_08ebe370");
void updateStartChunk() __asm__("FUN_08ec144c");
void signalMountedDisc() __asm__("FUN_08ec203c");
int getCorridorState(const SCorridorRoute *route) __asm__("FUN_08ec20fc");
int getCorridorMemoryHint(const SCorridorLoader *loader) __asm__("FUN_08ec3264");
void enableCorridorNavCdRequest(SCorridorLoader *loader) __asm__("FUN_08ec330c");
int checkRelocatedDatabase(SNavDatabaseLayout *database) __asm__("FUN_08ec5820");

int skipBlock(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    separateHead(source, 0, 0, *size);
    return 2;
}

int takeNavDistributionBlock(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    SMemoryBlock *block = &navDatabase->m_distributionBlock;
    lockDbm();
    separateHead(source, block, 0, *size);
    resetBlockData(block);
    unlockDbm();
    return 1;
}

int takeXacDistributionBlock(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    lockDbm();
    separateHead(source, &xacHeader->m_distributionBlock, 0, *size);
    resetBlockData(&xacHeader->m_distributionBlock);
    unlockDbm();
    return 1;
}

int SNavDatabaseAccess::isAvailable()
{
    if (!m_isOpen)
        return 0;
    return getDbmDatabaseAccess()->isReady();
}

int isJobVirtual()
{
    if (navJobMode == 2) {
        dbmLog(dbmInfoTrace, sJobNotVirtual);
        return 0;
    }
    virtualJobCount++;
    return 1;
}

void clearDatabaseMemory()
{
    int *area;
    dbmLog(dbmInfoTrace, sKillNobssCalled);
    if (getDbmSharedArea(2, &area, 0) < 0)
        dbmLog(dbmErrorTrace, sGetAreaFailed, -1, 744);
    if (area)
        *area = 0x12435688;
}

void updateStartChunk()
{
    char text[40];
    initChunkList(navDatabase->m_targetChunks);
    if (getCurrentCountry() >= 0) {
        getTargetChunks(-2, navDatabase->m_targetChunks);
        dbmLog(0, sTargetChunksFmt, printChunkList(navDatabase->m_targetChunks, text, sizeof(text)));
    }
    if (isChunkListEmpty(navDatabase->m_targetChunks))
        dbmLog(0, sNoTargetChunk);
}

void signalMountedDisc()
{
    short fe;
    int type;
    int part;
    readMountArea(&fe, 0, &type);
    if (type == 3) {
        int value = readStandardPartNumber(&part) == 0 ? part : -1;
        putMountArea(fe, value, type);
    }
}

int getCorridorState(const SCorridorRoute *route)
{
    if (!route) {
        dbmLog(dbmErrorTrace, sRouteStateNull, -1, 185);
        return 0;
    }
    return route->m_state;
}

int getCorridorMemoryHint(const SCorridorLoader *loader)
{
    if (!loader) {
        dbmLog(dbmErrorTrace, sMemoryHintNull, -1, 222);
        return -1;
    }
    return loader->m_memoryHint;
}

void enableCorridorNavCdRequest(SCorridorLoader *loader)
{
    if (!loader) {
        dbmLog(dbmErrorTrace, sEnableNavCdNull, -1, 294);
    } else if (loader->m_requestDisabled) {
        dbmLog(0, sEnableNavCdLog);
        loader->m_requestDisabled = 0;
    }
    navDatabase->m_requestState = 2;
}

int checkRelocatedDatabase(SNavDatabaseLayout *database)
{
    if (!database) {
        dbmLog(dbmErrorTrace, sUpdateCrcNull, -1, 428);
        return -1;
    }
    SRelocationStep step;
    initRelocationStep(&step, database->m_relocA, database->m_relocB, 0);
    SMemoryBlock *block;
    while ((block = nextRelocatedBlock(&step)) != 0) {
        if (block->m_state != 9)
            updateBlockCrc(block);
    }
    updateBlockCrc(&database->m_summaryBlock);
    dbmLog(dbmInfoTrace, sUpdateCrcDone);
    return 0;
}
