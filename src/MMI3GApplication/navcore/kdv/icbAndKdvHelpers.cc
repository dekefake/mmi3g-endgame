/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/nav */
struct SIcbMessage {
    int m_0;
    int m_4;
    int m_8;
    int m_priority;
    int m_16[4];
};

struct SKdvTarget {
    int m_0[4];
    int m_count;
    int m_20;
    const unsigned *m_twids;
};

struct SKdvMetaEntry {
    short m_0;
    short m_index;
};

struct SKdvMetaBlock {
    int m_0;
    short m_count;
    char m_6[210];
    unsigned m_twids[1];
};

class CKdvMetaIterator {
public:
    void load() __asm__("FUN_08ecbfd0");
    unsigned twid() __asm__("FUN_08ecbffc");

    int m_0[2];
    SKdvMetaEntry *m_entry;
    SKdvMetaBlock *m_block;
};

struct SKdvWayData {
    int m_state;
    int m_generation;
    int m_journey;
};

struct SKdvWayHandle {
    SKdvWayData *m_way;
    int m_generation;
    int m_8[3];
    int m_offset;

    int checkWay() __asm__("FUN_08ecc628");
    int check() __asm__("FUN_08ecce40");
    int getOffset() __asm__("FUN_08ecd380");
};

struct SKdvTwidInfo {
    int m_0[3];
    char m_attributes[4];
};

struct STwidSort {
    char m_active;
    char m_1[7];
    int m_count;
    char m_12[32];
    unsigned char m_level;
};

struct CKdvPool;

extern char icbDebugLevel __asm__("d_09a5bf79");
extern char clockDebugLevel __asm__("d_09a5bf78");
extern int icbSpeechPriority __asm__("d_09a5bf80");
extern int icbVoiceNumber __asm__("d_09a5bf7c");
extern char kdvWayTrace[] __asm__("d_09a5bfc4");
extern CKdvPool *kdvPool __asm__("d_09a5bfa0");

extern const char sEnableIcbTrace[] __asm__("s_0989e7f8");
extern const char sEnableIcbTraceVerbose[] __asm__("s_0989e80c");
extern const char sDisableIcbTraces[] __asm__("s_0989e828");
extern const char sVoiceSpeaking[] __asm__("s_0989e85c");
extern const char sVoiceAdviceProcessing[] __asm__("s_0989e874");
extern const char sHandleNotOpen[] __asm__("s_0989f7a0");

int isSettingServiceAvailable() __asm__("FUN_08ea2014");
int checkNotifyRequest() __asm__("FUN_08ea2374");
void speechEnded(int result) __asm__("FUN_082f1e4c");
void initIcbMessage(SIcbMessage *message, int number, int type) __asm__("FUN_08ec9840");
void sendIcbMessage(const SIcbMessage *message, const char *text) __asm__("FUN_08ec9874");
int isTargetEmpty(const SKdvTarget *target) __asm__("FUN_08ecb784");
int containsAnyTwid(int count, const unsigned *twids, int otherCount, const unsigned *others) __asm__("FUN_08ecb9fe");
int kdvJourneyId() __asm__("FUN_08ed611c");
int updateWayPos(SKdvWayHandle *pos) __asm__("FUN_08eccf58");
void logKdvMessage(void *channel, const char *format, ...) __asm__("FUN_08e832b0");
int addWayTwid(SKdvWayData *way, unsigned twid, const void *attributes) __asm__("FUN_08ece5e0");
int initKdvSubA() __asm__("FUN_08ecc1e0");
int initKdvSubB() __asm__("FUN_08ed0b1c");
CKdvPool *createKdvPool() __asm__("FUN_08ed5c9c");

short timeStep() __asm__("FUN_08ecad4c");
const char *setIcbLevel(int level) __asm__("FUN_08ecad9c");
void acknowledgeSpeech() __asm__("FUN_08ecae90");
int isOnRoute(const SKdvTarget *route, unsigned twid) __asm__("FUN_08ecba3c");
int addTwidInfo(SKdvWayHandle *handle, unsigned twid, const SKdvTwidInfo *info) __asm__("FUN_08ece69c");
int sortedLevel(const STwidSort *sort) __asm__("FUN_08ed3734");
int initKdvModule() __asm__("FUN_08ed5eac");

short timeStep()
{
    if (!isSettingServiceAvailable())
        return 0;
    return static_cast<short>(checkNotifyRequest());
}

const char *setIcbLevel(int level)
{
    if (level == 1) {
        icbDebugLevel = 1;
        return sEnableIcbTrace;
    }
    if (level == 2) {
        icbDebugLevel = 1;
        clockDebugLevel = 1;
        return sEnableIcbTraceVerbose;
    }
    icbDebugLevel = 0;
    clockDebugLevel = 0;
    return sDisableIcbTraces;
}

void acknowledgeSpeech()
{
    SIcbMessage message;
    speechEnded(1);
    initIcbMessage(&message, 0, 218);
    message.m_priority = 192;
    icbSpeechPriority = 192;
    sendIcbMessage(&message, sVoiceSpeaking);
    initIcbMessage(&message, icbVoiceNumber, 207);
    sendIcbMessage(&message, sVoiceAdviceProcessing);
}

int isOnRoute(const SKdvTarget *route, unsigned twid)
{
    if (isTargetEmpty(route))
        return 0;
    return containsAnyTwid(1, &twid, route->m_count, route->m_twids);
}

unsigned CKdvMetaIterator::twid()
{
    if (!m_block)
        load();
    if (!m_block)
        return 0;
    int index = m_entry->m_index;
    if (index < 0)
        return 0;
    if (index >= m_block->m_count)
        return 0;
    return m_block->m_twids[index];
}

int SKdvWayHandle::checkWay()
{
    if (!this)
        return -10;
    if (!m_way)
        return -11;
    if (m_generation != m_way->m_generation)
        return -12;
    if (m_way->m_state != 1)
        return -14;
    return 0;
}

int SKdvWayHandle::check()
{
    if (!this)
        return -10;
    if (!m_way)
        return -11;
    if (m_generation != m_way->m_generation)
        return -12;
    if (m_way->m_journey != kdvJourneyId())
        return -13;
    if (m_way->m_state != 1)
        return -14;
    return 0;
}

int SKdvWayHandle::getOffset()
{
    if (updateWayPos(this) != 0)
        return -1;
    return m_offset;
}

int addTwidInfo(SKdvWayHandle *handle, unsigned twid, const SKdvTwidInfo *info)
{
    if (!handle || !handle->m_way) {
        logKdvMessage(kdvWayTrace, sHandleNotOpen, handle);
        return -1;
    }
    return addWayTwid(handle->m_way, twid, info->m_attributes);
}

int sortedLevel(const STwidSort *sort)
{
    if (!sort || !sort->m_active || sort->m_count <= 0)
        return 0;
    return sort->m_level;
}

int initKdvModule()
{
    int rc = initKdvSubA() + initKdvSubB();
    if (!kdvPool && !createKdvPool())
        rc--;
    return rc;
}
