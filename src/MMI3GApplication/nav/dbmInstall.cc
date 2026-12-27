/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin */
/* asmtree-syms: __sdivsi3_i4=0x08048e3c */
#include "dbmMemory.h"

struct SInstallProgress {
    short m_phase;
    short m_2;
    unsigned int m_flags;
    int m_remaining;
    short m_step;
    short m_steps;
    int m_reached;
    int m_total;
    int m_done;
    int m_count;
    int m_32;
};

enum EInstallPhase {
    PHASE_OPEN_CD,
    PHASE_OPEN_DB,
    PHASE_TLT_TABLES,
    PHASE_RESOURCE,
    PHASE_ZF_SPEECH,
    PHASE_KDV_JOB,
    PHASE_LOCAL_AREA,
    PHASE_COUNT
};

enum EInstallState { INSTALL_IDLE, INSTALL_FIRST, INSTALL_AGAIN, INSTALL_DONE };

enum {
    FAILED_SPEECH = 1,
    FAILED_RESOURCE = 32,
    FAILED_DATABASE = 128,
    FAILED_CANCELED = 0x10000
};

enum { RETRY_TIME = 100, REPORT_TIME = 500, MEDIA_CHANGE_TIME = 1999 };

int traceLevel(int module) __asm__("FUN_08e854cc");
int navSleep(int milliseconds) __asm__("FUN_08e880d8");
int mountMajorRoads(int number) __asm__("FUN_08eadbf0");
void disableAllocator() __asm__("FUN_08ea9b0c");
int isAllocatorIdle() __asm__("FUN_08ea9b74");
void traceAllocator() __asm__("FUN_08ea9aa8");
void enableAllocator() __asm__("FUN_08ea9b40");
int closeDatabase(int mode) __asm__("FUN_08ec0c44");
void printMemoryStatus(const char *text) __asm__("FUN_08eb7dbc");
void finishUpdate() __asm__("FUN_08eb3074");
const char *getInstallPhaseName(int phase) __asm__("FUN_08eb2598");
void initInstallProgress() __asm__("FUN_08eb260c");
void setInstallProgress(int done, int count) __asm__("FUN_08eb26b0");
void addInstallFlags(unsigned int flags) __asm__("FUN_08eb2734");
void keepOnRestart(int isKept) __asm__("FUN_08eb2764");
short executeSystemUpdate(const char *version) __asm__("FUN_08eb308c");

void traceTiming(void *timing, const char *text) __asm__("FUN_08e89ac0");
int navTime() __asm__("FUN_08e882c4");
void initMemoryManager() __asm__("FUN_08ebe030");
short getKdvJobCount() __asm__("FUN_08ed32c8");
void getKdvJob(char *job) __asm__("FUN_08ed33bc");
int loadKdvJob(const char *job) __asm__("FUN_08eac328");
void clearCarriers() __asm__("FUN_08ed325c");
void clearPowerDownRequest() __asm__("FUN_08ec56e4");
int wasPowerDownRequested() __asm__("FUN_08ec56a0");
int waitWhilePowerDown(const char *reason) __asm__("FUN_08ec563c");
void prepareTmcTables() __asm__("FUN_08ebdc68");
int isNavCdLoaded() __asm__("FUN_08eb1968");
int getMediaChange() __asm__("FUN_08eb1994");
int showCdState(const char *text) __asm__("FUN_08eb235c");
int isNavCdMissing(char *state) __asm__("FUN_08eb1770");
int getLoadError(int error) __asm__("FUN_08ebdc9c");
int installSystem(int from, const char *name, int isForced) __asm__("FUN_08ebbd7c");
int installResources(int from, const char *name, int isForced) __asm__("FUN_08ea5174");
int loadDatabaseHeader() __asm__("FUN_08ec684c");
int getTableState() __asm__("FUN_08ea45cc");
void beginTables() __asm__("FUN_08ea479c");
void endTables() __asm__("FUN_08ea4784");
void confirmTables() __asm__("FUN_08ea4754");
int loadGlobalTables() __asm__("FUN_08eaa770");
int installLocationTables() __asm__("FUN_08eab914");
int loadLocalArea(int mode) __asm__("FUN_08ec1988");
int prepareStartChunk() __asm__("FUN_08eac30c");
void checkResources() __asm__("FUN_08ec0a40");
void updateSystem(int isCheck) __asm__("FUN_08eb280c");

extern short isInstallStarted __asm__("d_09a5be00");
extern SInstallProgress installProgress __asm__("d_09d22ce4");
extern int installWeights[] __asm__("d_09d22d08");
extern int installOffsets[] __asm__("d_09d22d28");
extern int isPhaseDisabled[] __asm__("d_09d22d48");
extern void *const installTiming __asm__("d_09874e68");
extern const CNavTraceChannel corridorTrace __asm__("d_09a5be18");
extern short isXacLoaded __asm__("d_09a5bea4");

extern const char startText[] __asm__("s_0988bfc0");
extern const char beginText[] __asm__("s_0988bfdc");
extern const char undefinedText[] __asm__("s_0988bff0");
extern const char phaseBeginText[] __asm__("s_0988c068");
extern const char phaseDisabledText[] __asm__("s_0988c090");
extern const char openingCdText[] __asm__("s_0988c0b0");
extern const char openedCdText[] __asm__("s_0988c0d0");
extern const char cdAlreadyLoadedText[] __asm__("s_0988c0ec");
extern const char cdNowLoadedText[] __asm__("s_0988c114");
extern const char canceledText[] __asm__("s_0988c13c");
extern const char openCdText[] __asm__("s_0988c150");
extern const char cdNotYetLoadedText[] __asm__("s_0988c160");
extern const char speechFailedText[] __asm__("s_0988c18c");
extern const char resourceFailedText[] __asm__("s_0988c214");
extern const char openingDatabaseText[] __asm__("s_0988c29c");
extern const char databaseFailedText[] __asm__("s_0988c2b4");
extern const char openedDatabaseText[] __asm__("s_0988c338");
extern const char databaseAlreadyOpenText[] __asm__("s_0988c34c");
extern const char noKdvJobsText[] __asm__("s_0988c370");
extern const char globalTablesFailedText[] __asm__("s_0988c38c");
extern const char locationTablesFailedText[] __asm__("s_0988c420");
extern const char tablesValidText[] __asm__("s_0988c4b8");
extern const char localAreaFailedText[] __asm__("s_0988c4e0");
extern const char virginDatabaseText[] __asm__("s_0988c50c");
extern const char startChunkFailedText[] __asm__("s_0988c53c");
extern const char localAreaNotLoadedText[] __asm__("s_0988c570");
extern const char updateText[] __asm__("s_0988c5a4");
extern const char updateEndText[] __asm__("s_0988c5ac");
extern const char updateFailedText[] __asm__("s_0988c5bc");
extern const char installationFailedText[] __asm__("s_0988c630");
extern const char updateErrorText[] __asm__("s_0988c654");
extern const char invalidateNobssText[] __asm__("s_0988c684");
extern const char stoppedPowerDownText[] __asm__("s_0988c6b4");
extern const char mediaTimeoutText[] __asm__("s_0988c6f0");
extern const char mediaCanceledText[] __asm__("s_0988c730");
extern const char shortPowerDownText[] __asm__("s_0988c76c");
extern const char installationEndText[] __asm__("s_0988c7a8");
extern const char phaseCounterText[] __asm__("s_0988c7c4");
extern const char updateCompletedText[] __asm__("s_0988c848");
extern const char systemUpdateText[] __asm__("s_0988c864");
extern const char pHASENegText[] __asm__("s_0988be10");
extern const char pHASEOPENCDText[] __asm__("s_0988be1c");
extern const char pHASERESOURCEText[] __asm__("s_0988be2c");
extern const char pHASEZFSPEECHText[] __asm__("s_0988be3c");
extern const char pHASEOPENDBText[] __asm__("s_0988be4c");
extern const char pHASEKDVJOBText[] __asm__("s_0988be5c");
extern const char pHASETLTTABLESText[] __asm__("s_0988be6c");
extern const char pHASELOCALAREAText[] __asm__("s_0988be80");
extern const char aNZPHASENText[] __asm__("s_0988be90");
extern const char pHASEUnknownText[] __asm__("s_0988be9c");
extern const char dbmNobssOnRestartText[] __asm__("s_0988beac");
extern const char nULLPointerText[] __asm__("s_0988bec8");
extern const char dbmMemblkOnRestartCrcText[] __asm__("s_0988bf38");
extern const char acdbmExecuteDataUpdateText[] __asm__("s_0988c8a0");
extern const char databaseAllocatorEnabledText[] __asm__("s_0988c8c0");
extern const char mountingOfCurrentCDFailedText[] __asm__("s_0988c8dc");
extern const char acdbmCloseDatabase2DoneText[] __asm__("s_0988c910");
extern const char acdbmExecuteSystemUpdateToText[] __asm__("s_0988c874");

const char *getInstallPhaseName(int phase)
{
    return phase < 0 ? pHASENegText
        : phase == 0 ? pHASEOPENCDText
        : phase == 3 ? pHASERESOURCEText
        : phase == 4 ? pHASEZFSPEECHText
        : phase == 1 ? pHASEOPENDBText
        : phase == 5 ? pHASEKDVJOBText
        : phase == 2 ? pHASETLTTABLESText
        : phase == 6 ? pHASELOCALAREAText
        : phase == 7 ? aNZPHASENText
        : pHASEUnknownText;
}

void initInstallProgress()
{
    if (isInstallStarted)
        return;
    navCoreLock();
    if (!isInstallStarted) {
        installProgress.m_phase = 0;
        installProgress.m_2 = 0;
        installProgress.m_flags = 0;
        installProgress.m_32 = 0;
        isInstallStarted = 1;
    }
    navCoreUnlock();
}

void setInstallProgress(int done, int count)
{
    if (count <= 0)
        count = 1;
    if (done < 0)
        done = 0;
    if (done > count)
        done = count;
    navCoreLock();
    installProgress.m_done = done;
    installProgress.m_count = count;
    installProgress.m_reached = installOffsets[installProgress.m_step]
        + installWeights[installProgress.m_step] * done / count;
    installProgress.m_remaining = installProgress.m_total - installProgress.m_reached;
    navCoreUnlock();
}

void addInstallFlags(unsigned int flags)
{
    navCoreLock();
    installProgress.m_flags |= flags;
    navCoreUnlock();
}

void keepOnRestart(int isKept)
{
    navTrace(navInfo, dbmNobssOnRestartText, isKept);
    SMemoryBlock *block = &navDatabase->m_restart;
    if (!block) {
        navTrace(xacTraceChannel, nULLPointerText, -1, 1654);
        return;
    }
    if (isKept) {
        updateBlockChecksum(block);
        return;
    }
    if (block->m_state == MEMORY_DISABLED) {
        navTrace(xacTraceChannel, dbmMemblkOnRestartCrcText, -1, 1668);
        return;
    }
    block->m_checksum = 0xdeadbeef;
    block->m_state = MEMORY_CHECKED;
}

inline int isNegative(int value) { return value < 0; }
inline int isNotNegative(int value) { return value >= 0; }
inline int isAny(int first, int second) { return first | second; }

void updateSystem(int isCheck)
{
    char state[20];
    char job[40];
    traceTiming(installTiming, startText);
    navTrace(navInfo, beginText);
    int error;
    unsigned int flags;
    int status = 0;
    int isAgain = 0;
    initInstallProgress();
    initMemoryManager();
    installProgress.m_32 = 0;
    for (int phase = 0; phase <= PHASE_COUNT; phase++) {
        isPhaseDisabled[phase] = 0;
        if (isAny((unsigned int)phase <= PHASE_OPEN_DB, phase == PHASE_KDV_JOB) || phase == PHASE_LOCAL_AREA)
            continue;
        if (isCheck == 1)
            isPhaseDisabled[phase] = 1;
    }
    for (;;) {
        installOffsets[0] = 0;
        for (short phase = 0; phase < PHASE_COUNT; phase++) {
            int weight = 1;
            if (!isPhaseDisabled[phase]) {
                if (phase == PHASE_OPEN_CD)
                    weight = 250;
                else if (phase == PHASE_ZF_SPEECH)
                    weight = 3500;
                else if (phase == PHASE_RESOURCE)
                    weight = 400;
                else if (phase == PHASE_OPEN_DB)
                    weight = 500;
                else if (phase == PHASE_KDV_JOB)
                    weight = getKdvJobCount() * 500 + 1;
                else if (phase == PHASE_TLT_TABLES)
                    weight = 500;
                else if (phase == PHASE_LOCAL_AREA)
                    weight = 1500;
                else
                    navTrace(xacTraceChannel, undefinedText, -1, 356, phase);
            }
            installWeights[phase] = weight;
            installOffsets[phase + 1] = installOffsets[phase] + weight;
        }
        navCoreLock();
        installProgress.m_step = 0;
        installProgress.m_steps = PHASE_COUNT;
        installProgress.m_reached = installOffsets[0];
        installProgress.m_total = installOffsets[PHASE_COUNT];
        installProgress.m_done = 0;
        installProgress.m_count = 0;
        installProgress.m_remaining = installProgress.m_total - installProgress.m_reached;
        if (installProgress.m_phase != INSTALL_AGAIN)
            installProgress.m_phase = INSTALL_FIRST;
        installProgress.m_2 = 0;
        flags = 0;
        error = 0;
        navCoreUnlock();
        clearPowerDownRequest();
        for (;;) {
            navTrace(navInfo, phaseBeginText, installProgress.m_step, installOffsets[installProgress.m_step], installWeights[installProgress.m_step],
                navTime(), getInstallPhaseName(installProgress.m_step));
            if (isPhaseDisabled[installProgress.m_step]) {
                navTrace(navInfo, phaseDisabledText, installProgress.m_step, getInstallPhaseName(installProgress.m_step));
            } else {
                switch (installProgress.m_step) {
                case PHASE_OPEN_CD:
                    traceTiming(installTiming, openingCdText);
                    if (isNavCdLoaded() > 0) {
                        traceTiming(installTiming, openedCdText);
                        navTrace(navInfo, cdAlreadyLoadedText);
                    } else {
                        int count = 0;
                        int time = RETRY_TIME;
                        for (;;) {
                            showCdState(openCdText);
                            if (!isNavCdMissing(state)) {
                                traceTiming(installTiming, openedCdText);
                                navTrace(navInfo, cdNowLoadedText);
                                break;
                            }
                            if (count == 0 || (unsigned int)(count * time) > REPORT_TIME) {
                                navTrace(navInfo, cdNotYetLoadedText);
                                count = 0;
                            }
                            error = getLoadError(0);
                            if (error) {
                                flags |= FAILED_CANCELED;
                                flags |= FAILED_DATABASE;
                                navTrace(navInfo, canceledText);
                                break;
                            }
                            navSleep(time);
                            count++;
                        }
                    }
                    break;
                case PHASE_ZF_SPEECH: {
                    status = installSystem(1, 0, 0);
                    if (status) {
                        navTrace(xacTraceChannel, speechFailedText, status, 479);
                        error = -1;
                        flags |= FAILED_SPEECH;
                    }
                    break;
                }
                case PHASE_RESOURCE: {
                    status = installResources(1, 0, 0);
                    if (status) {
                        navTrace(xacTraceChannel, resourceFailedText, status, 494);
                        error = -1;
                        flags |= FAILED_RESOURCE;
                    }
                    break;
                }
                case PHASE_OPEN_DB:
                    if (!isXacLoaded || !navDatabase || !navDatabase->m_isValid || !navDatabase->m_restart.m_data || !navDatabase->m_37e8.m_data) {
                        traceTiming(installTiming, openingDatabaseText);
                        status = loadDatabaseHeader();
                        if (status) {
                            navTrace(xacTraceChannel, databaseFailedText, status, 518);
                            error = status;
                            flags |= FAILED_DATABASE;
                        } else {
                            installProgress.m_32 = 1;
                            traceTiming(installTiming, openedDatabaseText);
                        }
                    } else {
                        navTrace(navInfo, databaseAlreadyOpenText);
                    }
                    break;
                case PHASE_KDV_JOB:
                    if (getKdvJobCount() > 0) {
                        getKdvJob(job);
                        loadKdvJob(job);
                        clearCarriers();
                    } else {
                        navTrace(corridorTrace, noKdvJobsText);
                    }
                    break;
                case PHASE_TLT_TABLES: {
                    int before = getTableState();
                    int isFailed = 0;
                    beginTables();
                    if (!navDatabase->m_10) {
                        status = loadGlobalTables();
                        if (status) {
                            navTrace(xacTraceChannel, globalTablesFailedText, status, 578);
                            error = status;
                            isFailed = 1;
                        }
                    }
                    status = installLocationTables();
                    if (status) {
                        navTrace(xacTraceChannel, locationTablesFailedText, status, 608);
                        error = status;
                        isFailed = 1;
                    }
                    endTables();
                    if (!isFailed)
                        confirmTables();
                    int after = getTableState();
                    if (isNegative(before) & isNotNegative(after))
                        navTrace(navInfo, tablesValidText, after);
                    break;
                }
                case PHASE_LOCAL_AREA:
                    if (installProgress.m_phase >= INSTALL_AGAIN) {
                        status = loadLocalArea(1);
                        if (status)
                            navTrace(navInfo, localAreaFailedText, status);
                    } else if (installProgress.m_32 == 1) {
                        navTrace(navInfo, virginDatabaseText);
                        status = prepareStartChunk();
                        if (status)
                            navTrace(navInfo, startChunkFailedText, status);
                    } else {
                        navTrace(navInfo, localAreaNotLoadedText);
                    }
                    break;
                default:
                    navTrace(xacTraceChannel, undefinedText, -1, 691, installProgress.m_step);
                    break;
                }
            }
            if (waitWhilePowerDown(updateText)) {
                navTrace(navInfo, stoppedPowerDownText);
                prepareTmcTables();
                goto restart;
            }
            if (wasPowerDownRequested() == 1) {
                navTrace(navInfo, shortPowerDownText);
                prepareTmcTables();
                goto restart;
            }
            navCoreLock();
            if (error) {
                installProgress.m_2 = error;
                navCoreUnlock();
                break;
            }
            installProgress.m_step++;
            installProgress.m_reached = installOffsets[installProgress.m_step];
            installProgress.m_remaining = installProgress.m_total - installProgress.m_reached;
            installProgress.m_done = 0;
            installProgress.m_count = 0;
            navCoreUnlock();
            if (installProgress.m_step >= PHASE_COUNT) {
                navTrace(*(const CNavTraceChannel *)0, updateEndText, navTime());
                break;
            }
        }
        if (!error)
            break;
        navTrace(xacTraceChannel, updateFailedText, error, 862);
        navCoreLock();
        installProgress.m_2 = error ? error : -1;
        navCoreUnlock();
        traceTiming(installTiming, installationFailedText);
        {
            int change = getMediaChange();
            int start = navTime();
            navTrace(navInfo, updateErrorText);
            if (error < 0 && ((flags & FAILED_CANCELED) || (flags & FAILED_DATABASE))) {
                navTrace(navInfo, invalidateNobssText);
                keepOnRestart(0);
            }
            while (change == getMediaChange()) {
                if (getLoadError(0)) {
                    navTrace(navInfo, mediaCanceledText);
                    break;
                }
                if (navTime() - start > MEDIA_CHANGE_TIME) {
                    navTrace(navInfo, mediaTimeoutText);
                    break;
                }
                navSleep(10);
            }
            if (waitWhilePowerDown(updateText)) {
                navTrace(navInfo, stoppedPowerDownText);
                prepareTmcTables();
                continue;
            }
            if (wasPowerDownRequested() == 1) {
                navTrace(navInfo, shortPowerDownText);
                prepareTmcTables();
                continue;
            }
            if (change == getMediaChange() && navTime() - start <= MEDIA_CHANGE_TIME)
                break;
        }
    restart:;
    }
    if (installProgress.m_phase >= INSTALL_AGAIN)
        isAgain = 1;
    while (0)
        ;
    installProgress.m_phase = INSTALL_DONE;
    clearCarriers();
    traceTiming(installTiming, installationEndText);
    if (installProgress.m_step != installProgress.m_steps)
        navTrace(xacTraceChannel, phaseCounterText, -1, 1037, installProgress.m_step, installProgress.m_steps);
    navDatabase->m_14 = 1;
    navTrace(navInfo, updateCompletedText);
    if (isAgain)
        printMemoryStatus(systemUpdateText);
    checkResources();
}

inline int executeDataUpdate(const char *version)
{
    navTrace(navInfo, acdbmExecuteDataUpdateText, version);
    navTrace(navInfo, databaseAllocatorEnabledText);
    disableAllocator();
    int count = 0;
    while (!isAllocatorIdle()) {
        navSleep(100);
        if (count++ > 10)
            traceAllocator();
    }
    keepOnRestart(0);
    int error = mountMajorRoads(0);
    if (error) {
        navTrace(navInfo, mountingOfCurrentCDFailedText, error);
        keepOnRestart(1);
        enableAllocator();
        return -1;
    }
    closeDatabase(2);
    keepOnRestart(1);
    if (traceLevel(6) > 2)
        printMemoryStatus(acdbmCloseDatabase2DoneText);
    finishUpdate();
    return 0;
}

short executeSystemUpdate(const char *version)
{
    navTrace(navInfo, acdbmExecuteSystemUpdateToText, version);
    return executeDataUpdate(version);
}
