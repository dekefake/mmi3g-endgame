/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -fno-optimize-sibling-calls -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/lwt -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
/* asmtree-syms: memcpy=0x08049910 _ZN16CLimDescriptionsC1Ev=0x0938bff4 _ZN16CLimDescriptionsD1Ev=0x0938c01c */
#include "CLwtLitAccess.h"

extern "C" void *memcpy(void *dst, const void *src, unsigned int size);

struct SMostPointSearch {
    int m_x0;
    int m_y0;
    int m_x1;
    int m_y1;
    int m_16[3];
    int m_way;
};

struct SMostNearestSearch {
    int m_0[14];
    int m_way;
};

struct SMostRouteData {
    char m_0[9276];
    int m_routeId;
};

struct SMostOrderSlot {
    int m_routeId;
    int m_type;
};

struct SMostOwner {
    char m_0[26364];
    SMostRouteData *m_route;
};

struct SMostLocin {
    void *m_block;
};

struct SMostTraceText {
    int m_codeHigh;
    int m_codeLow;
    int m_countryCode;
    int m_loadStatus;
    char m_text[1];
};

struct SMostLanguage {
    int m_0[5];
};

struct SLimTryBestMatch {
    char m_0[32];
    int m_resultSize;
    int m_pending;

    void sendResult() __asm__("FUN_08eff690");
};

struct SLimTripPointsReq {
    int m_0[2];
    int m_type;
    int m_count;
    int m_points[32];
    int m_144;
    int m_148;
};

struct SLimEntriesBlock {
    char m_0[1096];
    int m_type;
    int m_count;
    int m_points[32];
    int m_1232;
    int m_1236;
};

struct SLimJobBlock {
    unsigned short m_id;
    char m_2[3210];
    int m_type;
    int m_count;
    int m_points[32];
    int m_3348;
    int m_3352;
    char m_3356[420];
    struct {
        int m_token;
        int m_4;
        short m_jobId;
    } *m_message;
    int m_3780;
    int m_messageSize;
    int m_3788;
    int m_3792;
};

struct SLimSearchObj {
    int m_0[3];
    int m_mode;
    char m_16[1168];
    int m_phoneCleared;
};

struct SLimDescEntry {
    int m_0;
    unsigned char m_type;
    unsigned char m_5;
    unsigned short m_code;
    int m_8;
    char m_text[1];
};

class CLimDescriptions {
public:
    CLimDescriptions();
    ~CLimDescriptions();
    void set(const void *data) __asm__("FUN_0938c1d8");
    const SLimDescEntry *nextEntry() __asm__("FUN_0938c22e");

private:
    int m_0[6];
};

struct SLimDescHolder {
    char m_0[56];
    const void *m_data;

    void dumpDescriptions() __asm__("FUN_08f01dd8");
};

struct SLimPart {
    char m_0[124];
    int m_nextOffset;
};

struct SLimSender {
    int m_0;
    void *m_queue;
    int m_8;
    int m_token;

    int sendRequest(SLimJobBlock *job) __asm__("FUN_08f04120");
};

struct SLimJobTable {
    SLimJobBlock m_jobs[8];

    SLimJobBlock *find(unsigned short job) __asm__("FUN_08f05114");
};

struct SLwtReplyMsg {
    int m_0[3];
    int m_value;
};

struct SLwtReqMeta {
    void *m_queue;
    int m_4;
    unsigned short m_job;
    unsigned short m_handle;
};

struct SLwtReqMsg {
    int m_0[4];
    int m_value;
};

struct CLwtManagerAccess {
    char m_0[52];
    char m_db[53784];
    char m_session[12];
    SLwtReqMeta *m_request;

    void *createReply(int size, int type) __asm__("FUN_08f07c6c");
    int handleMessage(const SLwtReqMsg *request) __asm__("FUN_08f08264");
    int isDatabaseKnown() __asm__("FUN_08f08680");
};

struct CNdlContextAccess {
    int m_0[2];
    int m_flags;

    void disable() __asm__("FUN_08f0bba0");
    void enable() __asm__("FUN_08f0bbb6");
};

extern char mostScreenError[] __asm__("d_09d2aa88");
extern char mostNameCache[] __asm__("d_09d2e608");
extern const char sMostRoutenFile[] __asm__("s_09919b4c");
extern const char sRingBufferFull[] __asm__("s_09919bb4");
extern const char sLanguageDumpFmt[] __asm__("s_0991a568");
extern const char sCountry2LangFile[] __asm__("s_0991aeb8");
extern const SMostLanguage mostLanguages[16] __asm__("d_0991af30");
extern char limTraceChannel[] __asm__("d_09d46a54");
extern const char sLimSentResult[] __asm__("s_0991c5c0");
extern const char sLimDescFmt[] __asm__("s_0991ce5c");
extern char lwtTraceChannel[] __asm__("d_09d5e734");
extern const char sLwtGoToFailed[] __asm__("s_0991e100");
extern const char sLwtTransformFailed[] __asm__("s_0991e168");
extern const char sLwtSeekFailed[] __asm__("s_0991e18c");

int readWayUsage(int number, int *usage) __asm__("FUN_08ecc86c");
void *getRouteWay(int number) __asm__("FUN_08ecfe04");
void clearRouteWay(void *way, int kind) __asm__("FUN_08ecc294");
int setWayUsage(int number, int usage) __asm__("FUN_08ecc7f0");
void clearRouteNames() __asm__("FUN_08ef66f0");
void setPointLimit(SMostPointSearch *search, int value, int *a, int *b) __asm__("FUN_0820e344");
int filterPointDistance(const SMostPointSearch *search, int *distance, int *level) __asm__("FUN_08ed7628");
int setNearestArea(SMostNearestSearch *search, int from, int to) __asm__("FUN_0938bdb0");
int runNearestQuery(SMostNearestSearch *search, int *distance, int *level) __asm__("FUN_08ef3970");
SMostOrderSlot *mostOpenResult(SMostOwner *owner) __asm__("FUN_08ef5ca8");
int mostSendResult(SMostOwner *owner) __asm__("FUN_08ef5bf4");
void mostLog(void *channel, const char *format, ...) __asm__("FUN_08e832b0");
int memStackFree(void *stack, void *block, int mode) __asm__("FUN_0939009c");
void commitLimResult(SLimTryBestMatch *self, int size) __asm__("FUN_08f04f6c");
void limTraceLog(void *trace, int level, const char *format, ...) __asm__("FUN_08f060a4");
int sendQueueMessage(void *queue, int size) __asm__("FUN_081fbdb8");
void *allocateQueueMessage(void *queue, int size) __asm__("FUN_081fb790");
void initLwtResultHeader(void *result, int type, unsigned short job, unsigned short handle) __asm__("FUN_08f07178");
void closeLwtSession(void *session) __asm__("FUN_08f09da0");
void openLwtDb(void *db) __asm__("FUN_08ebbbac");
int isLwtDbOpen(void *db) __asm__("FUN_08ebbc9c");
void notifyDbChanged() __asm__("FUN_08eac424");
void lwtTraceLog(void *trace, const char *format, ...) __asm__("FUN_08f0c568");
int seekLitPosition(void *iterator, const CISLitLocation *location, const CISLitLocationList *list, int mode)
    __asm__("FUN_0822c434");

void stopGuidance() __asm__("FUN_08ef3378");
int runPointSearch(SMostPointSearch *search, const int *way, int first, int second) __asm__("FUN_08ef3804");
int runNearestSearch(SMostNearestSearch *search, const int *way, int from, int to) __asm__("FUN_08ef39a0");
int closeRoute(SMostOwner *owner) __asm__("FUN_08ef68f8");
int mostCloseLocin(SMostLocin *locin) __asm__("FUN_08ef771c");
void dumpLanguageName(const SMostTraceText *text, void *level) __asm__("FUN_08ef8768");
const SMostLanguage *mostGetLanguage(int index) __asm__("FUN_08ef9eec");
void setLimPoints(void *self, SLimEntriesBlock *entries, const SLimTripPointsReq *request) __asm__("FUN_08f004cc");
void setLimJobPositions(void *self, SLimJobBlock *job, const SLimTripPointsReq *request) __asm__("FUN_08f0051c");
void setLimJobPoints(void *self, SLimEntriesBlock *entries, const SLimJobBlock *job) __asm__("FUN_08f00764");
void clearLimPhone(SLimSearchObj *search) __asm__("FUN_08f01568");
const SLimPart *getNextLimPart(const SLimPart *part) __asm__("FUN_08f03354");

void stopGuidance()
{
    int usage;
    readWayUsage(4, &usage);
    if ((usage == 3 || usage == 0) != 0) {
        clearRouteWay(getRouteWay(4), 0);
        setWayUsage(4, 0);
    }
    clearRouteNames();
}

int runPointSearch(SMostPointSearch *search, const int *way, int first, int second)
{
    int distance;
    int level;
    search->m_way = *way;
    setPointLimit(search, first, &search->m_x0, &search->m_y0);
    setPointLimit(search, second, &search->m_x1, &search->m_y1);
    if (filterPointDistance(search, &distance, &level) != 1)
        return 0x3ffff;
    return distance;
}

int runNearestSearch(SMostNearestSearch *search, const int *way, int from, int to)
{
    int distance;
    int level;
    search->m_way = *way;
    if (!setNearestArea(search, from, to))
        return 0x3ffff;
    if (runNearestQuery(search, &distance, &level) != 1)
        return 0x3ffff;
    return distance;
}

int closeRoute(SMostOwner *owner)
{
    SMostRouteData *route = owner->m_route;
    SMostOrderSlot *slot = mostOpenResult(owner);
    if (!slot) {
        mostLog(mostScreenError, sMostRoutenFile, 944, sRingBufferFull);
        return -4;
    }
    slot->m_type = 47;
    slot->m_routeId = route->m_routeId;
    route->m_routeId = -1;
    mostSendResult(owner);
    return 0;
}

int mostCloseLocin(SMostLocin *locin)
{
    memStackFree(mostNameCache, locin->m_block, 0);
    return 0;
}

void dumpLanguageName(const SMostTraceText *text, void *level)
{
    mostLog(level, sLanguageDumpFmt, text->m_text, text->m_codeHigh, text->m_codeLow, text->m_countryCode,
            text->m_loadStatus);
}

const SMostLanguage *mostGetLanguage(int index)
{
    if (static_cast<unsigned int>(index) > 15) {
        mostLog(mostScreenError, sCountry2LangFile, 149, index);
        return 0;
    }
    return &mostLanguages[index];
}

void SLimTryBestMatch::sendResult()
{
    if (m_pending) {
        commitLimResult(this, m_resultSize);
        limTraceLog(limTraceChannel, 3, sLimSentResult);
        m_pending = 0;
    }
}

void setLimPoints(void *self, SLimEntriesBlock *entries, const SLimTripPointsReq *request)
{
    entries->m_type = request->m_type;
    entries->m_count = request->m_count;
    memcpy(entries->m_points, request->m_points, request->m_count * sizeof(int));
    entries->m_1232 = request->m_144;
    entries->m_1236 = request->m_148;
}

void setLimJobPositions(void *self, SLimJobBlock *job, const SLimTripPointsReq *request)
{
    job->m_type = request->m_type;
    job->m_count = request->m_count;
    memcpy(job->m_points, request->m_points, request->m_count * sizeof(int));
    job->m_3348 = request->m_144;
    job->m_3352 = request->m_148;
}

void setLimJobPoints(void *self, SLimEntriesBlock *entries, const SLimJobBlock *job)
{
    entries->m_type = job->m_type;
    entries->m_count = job->m_count;
    memcpy(entries->m_points, job->m_points, job->m_count * sizeof(int));
    entries->m_1232 = job->m_3348;
    entries->m_1236 = job->m_3352;
}

void clearLimPhone(SLimSearchObj *search)
{
    if (search->m_mode == 2)
        search->m_phoneCleared = 1;
}

void SLimDescHolder::dumpDescriptions()
{
    CLimDescriptions descriptions;
    descriptions.set(m_data);
    const SLimDescEntry *entry;
    while ((entry = descriptions.nextEntry()) != 0)
        limTraceLog(limTraceChannel, 3, sLimDescFmt, entry->m_type, entry->m_code, entry->m_text);
}

const SLimPart *getNextLimPart(const SLimPart *part)
{
    if (part->m_nextOffset)
        return reinterpret_cast<const SLimPart *>(reinterpret_cast<const char *>(part) + part->m_nextOffset);
    return 0;
}

int SLimSender::sendRequest(SLimJobBlock *job)
{
    int ok = 0;
    if (m_queue) {
        job->m_message->m_token = m_token;
        job->m_message->m_4 = 0;
        job->m_message->m_jobId = job->m_id;
        ok = sendQueueMessage(m_queue, job->m_messageSize) == 0;
    }
    return ok;
}

SLimJobBlock *SLimJobTable::find(unsigned short job)
{
    if (static_cast<unsigned short>(job - 1) > 7)
        return 0;
    return &m_jobs[job - 1];
}

void *CLwtManagerAccess::createReply(int size, int type)
{
    void *msg = allocateQueueMessage(m_request->m_queue, size);
    if (msg)
        initLwtResultHeader(msg, type, m_request->m_job, m_request->m_handle);
    return msg;
}

int CLwtManagerAccess::handleMessage(const SLwtReqMsg *request)
{
    SLwtReplyMsg *reply = static_cast<SLwtReplyMsg *>(createReply(16, 3));
    if (reply) {
        reply->m_value = request->m_value;
        closeLwtSession(m_session);
    }
    return 16;
}

int CLwtManagerAccess::isDatabaseKnown()
{
    openLwtDb(m_db);
    int open = isLwtDbOpen(m_db);
    if (open)
        notifyDbChanged();
    return open;
}

void *CLwtLitAccess::getSource()
{
    if (m_directory)
        return reinterpret_cast<char *>(m_directory) + 28;
    return 0;
}

int CLwtLitAccess::search(CISLitColumns *columns, int mode)
{
    m_activity |= 1;
    int ok = m_pool->prepare(columns, mode);
    m_activity &= ~1;
    if (!ok)
        lwtTraceLog(lwtTraceChannel, sLwtGoToFailed);
    return ok;
}

int CLwtLitAccess::openLocation(const CISLitLocation *location, CISLitColumns *columns)
{
    m_activity |= 256;
    int ok = m_pool->openLocation(location, columns);
    m_activity &= ~256;
    if (!ok)
        lwtTraceLog(lwtTraceChannel, sLwtTransformFailed);
    return ok;
}

int CLwtLitAccess::position(const CISLitLocation *location, const CISLitLocationList *list, int mode)
{
    m_activity |= 512;
    int ok = seekLitPosition(m_iterator, location, list, mode);
    m_activity &= ~512;
    if (!ok)
        lwtTraceLog(lwtTraceChannel, sLwtSeekFailed);
    return ok;
}

void CNdlContextAccess::disable()
{
    m_flags &= ~2;
}

void CNdlContextAccess::enable()
{
    m_flags |= 2;
}
