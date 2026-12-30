/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

struct STraceChannel;

struct SGuidanceData {
    int m_0[3];
    int m_level;
    int m_16[4];
};

struct SChunkList {
    short m_count;
    short m_chunks[19];
};

class CRGOptionList {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int open();
};

enum { GUIDANCE_DYNAPS = 8, CURRENT_TARGET = -2, ALL_GROUPS = -1, JOB_BREAK = 2 };

extern CRGOptionList *defaultOptions __asm__("d_09cafd0c");
extern STraceChannel traceDebug __asm__("d_09cb7b34");
extern STraceChannel traceInfo __asm__("d_09cb7b44");
extern char isWayChanged __asm__("d_09cb8703");
extern char isResetFailed __asm__("d_09a32e98");
extern const char s_xacOpened[] __asm__("s_0945d954");
extern const char s_ok[] __asm__("d_094631b4");
extern const char s_failed[] __asm__("s_094631b8");
extern const char s_dynaps[] __asm__("s_094631c0");
extern const char s_breakJob[] __asm__("s_09464cc0");

void rgTrace(STraceChannel *channel, const char *format, ...) __asm__("FUN_08e832b0");
int accessGuidanceData(SGuidanceData *data, int part) __asm__("FUN_0829c170");
void getTargetChunks(int target, SChunkList *chunks) __asm__("FUN_08ecbbf0");
int getChunkCount(const SChunkList *list) __asm__("FUN_08ea92a0");
const short *getChunks(const SChunkList *list) __asm__("FUN_08ea92d4");
int areChunksLoaded(int group, int count, const short *chunks) __asm__("FUN_08ebdb94");
int cancelDatabaseJob(int level) __asm__("FUN_08ebc958");
void checkDatabaseStatus(const char *caller) __asm__("FUN_082b6768");
int openOptions() __asm__("FUN_0829b6e0");
int applyDynaps(int level) __asm__("FUN_082b1dbc");
int isDatabaseReady() __asm__("FUN_082b6670");
void stopDatabase() __asm__("FUN_082b6ce0");

int openOptions()
{
    int isOpen = defaultOptions->open();
    if (isOpen)
        rgTrace(&traceDebug, s_xacOpened);
    return isOpen;
}

int applyDynaps(int level)
{
    SGuidanceData data;
    data.m_level = level;
    int result = accessGuidanceData(&data, GUIDANCE_DYNAPS);
    rgTrace(&traceInfo, s_dynaps, level, result == 0 ? s_ok : s_failed);
    return result;
}

int isDatabaseReady()
{
    SChunkList chunks;
    getTargetChunks(CURRENT_TARGET, &chunks);
    int count = getChunkCount(&chunks);
    return areChunksLoaded(ALL_GROUPS, count, getChunks(&chunks)) == 1;
}

void stopDatabase()
{
    cancelDatabaseJob(JOB_BREAK);
    checkDatabaseStatus(s_breakJob);
    isWayChanged = 1;
    isResetFailed = 1;
}
