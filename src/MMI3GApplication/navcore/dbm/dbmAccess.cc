/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memcpy=0x08049910 */
#include "rgTrace.h"

enum { INSERT_NAV_CD = 7, INSERT_ACCEPTED = 13 };

struct SMemoryBlock {
    int m_0;
    int m_data;
    int m_size;
    int m_12;
    SMemoryBlock *m_next;
};

struct SBlockPlace {
    int m_0[3];
};

struct SNavDatabase {
    int m_0;
    int m_generation;
    int m_8[22];
    int m_state;
    char m_100[14212];
    SMemoryBlock m_freeBlock;
};

struct SDbmHeader {
    int m_0[44];
    const char *m_header;
    int m_180[3455];
    int m_loadedPart;
};

struct SProcessCache {
    int m_generation;
    SBlockPlace m_place;
};

struct SInstallProgress {
    short m_state;
    char m_2[34];
};

extern STraceChannel dbmError __asm__("d_09a5b6a4");
extern SNavDatabase *navDatabase __asm__("d_09a5be94");
extern SDbmHeader *s_dbmHeader __asm__("d_09a5beb0");
extern short s_isDbmValid __asm__("d_09a5bea4");
extern int cacheGeneration __asm__("d_09a5be78");
extern SInstallProgress installProgress __asm__("d_09d22ce4");
extern const char s_noNavCd[] __asm__("s_0988aeec");
extern const char s_notAccepted[] __asm__("s_0988af60");
extern const char s_freeFailed[] __asm__("s_0989c850");

extern "C" void *memcpy(void *target, const void *source, unsigned size);
int navCoreLock() __asm__("FUN_08e88dc8");
int navCoreUnlock() __asm__("FUN_08e88de0");
int getInsertState() __asm__("FUN_08e8be80");
int waitForXac() __asm__("FUN_08ec6834");
int roundMemorySize(int size) __asm__("FUN_08ebdee4");
int discardBlock(SMemoryBlock *block) __asm__("FUN_08eae978");
void openBlock(SMemoryBlock *block) __asm__("FUN_08eae600");
void closeBlock(SMemoryBlock *block) __asm__("FUN_08eae668");
void initInstallProgress() __asm__("FUN_08eb260c");
SProcessCache *getProcessCache() __asm__("FUN_08eb9fa8");
void initBlockPlace(SBlockPlace *place) __asm__("FUN_08ea3f68");

void nextXacGeneration() __asm__("FUN_08ea3e08");
int getFreeSpace(const SMemoryBlock *block) __asm__("FUN_08eae8d8");
int isNavCdUsed() __asm__("FUN_08eb1710");
int isDiscAccepted() __asm__("FUN_08eb1740");
int getInstallState(SInstallProgress *progress) __asm__("FUN_08eb2664");
const char *xacHeaderChunk() __asm__("FUN_08eb3778");
int prepareIndex(int mode) __asm__("FUN_08eba048");
int finishInstallation(int error, SMemoryBlock *block) __asm__("FUN_08ebbd44");
int freeMemoryBlock(SMemoryBlock *block) __asm__("FUN_08ec75a0");

void nextXacGeneration()
{
    if (navDatabase) {
        navDatabase->m_generation++;
        if (navDatabase->m_generation < 0)
            navDatabase->m_generation = 1;
    }
}

int getFreeSpace(const SMemoryBlock *block)
{
    if (!block)
        return 0;
    if (!block->m_next)
        return 0;
    return block->m_next->m_data - (block->m_data + roundMemorySize(block->m_size));
}

int isNavCdUsed()
{
    if (getInsertState() == INSERT_NAV_CD)
        return 1;
    rgTrace(0, s_noNavCd);
    return 0;
}

int isDiscAccepted()
{
    if (getInsertState() == INSERT_ACCEPTED)
        return 1;
    rgTrace(0, s_notAccepted);
    return 0;
}

int getInstallState(SInstallProgress *progress)
{
    navCoreLock();
    initInstallProgress();
    if (progress)
        memcpy(progress, &installProgress, sizeof(*progress));
    int state = installProgress.m_state;
    navCoreUnlock();
    return state;
}

const char *xacHeaderChunk()
{
    if (!s_isDbmValid && !waitForXac())
        return 0;
    return s_dbmHeader->m_header;
}

int prepareIndex(int mode)
{
    SProcessCache *cache = getProcessCache();
    if (!cache)
        return -1;
    if (mode) {
        initBlockPlace(&cache->m_place);
        cache->m_generation = cacheGeneration;
    }
    return 0;
}

int finishInstallation(int error, SMemoryBlock *block)
{
    if (block)
        discardBlock(block);
    return error;
}

int freeMemoryBlock(SMemoryBlock *block)
{
    openBlock(&navDatabase->m_freeBlock);
    int error = discardBlock(block);
    if (error)
        rgTrace(&dbmError, s_freeFailed, error, 240);
    closeBlock(&navDatabase->m_freeBlock);
    return error;
}

int getRootHandle(char *, int) __asm__("FUN_08e8becc");
int isNavCdMissing(char *state) __asm__("FUN_08eb1770");

int isNavCdMissing(char *state)
{
    return getRootHandle(state, 1);
}

int checkUpdate() __asm__("FUN_08ebbd6c");

int checkUpdate()
{
    return -1;
}
