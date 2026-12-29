/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: strchr=0x0804ce00 */
extern "C" char *strchr(const char *s, int c);

struct SScoutWayInfo {
    int m_0[3];
    int m_wayData[14];
};

struct SWayNames;
struct SNameEntry {
    int m_0[2];
};

struct SNameSelection {
    SNameEntry m_entries[5];
    int m_flags;
    int m_count;
};

struct CPosLog;

struct CPosTrace {
    char m_0[520];
    void *m_channel;
};

struct CSopModeController {
    char m_0[1448];
    char m_sub[1800];
    int m_mode;

    void doSetMode(int mode) __asm__("FUN_08edf158");
};

class IPosSuccessor {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual int getAmount() = 0;
};

struct SHypothesisNode {
    char m_0[112];
    IPosSuccessor *m_successor;
};

int readScoutWayInfo(int way, int segment, SScoutWayInfo *info) __asm__("FUN_082731a4");
int readNameList(const void *way, SWayNames *const *names, int count) __asm__("FUN_08edcd3c");
int readWayNamePair(const void *way, SWayNames *names, SWayNames *otherNames) __asm__("FUN_08edcdc4");
void clearNameEntry(SNameEntry *entry) __asm__("FUN_08edceac");
int isNavTraceEnabled(void *channel) __asm__("FUN_08e8319c");
int formatPosLog(CPosTrace *trace, CPosLog *log) __asm__("FUN_08edf00c");
const char *posTraceBuffer(CPosTrace *trace) __asm__("FUN_08ede52c");
void writeNavPipeBuf(void *channel, const char *buffer, int size) __asm__("FUN_08e83004");
void enableSopSub(void *sub) __asm__("FUN_0937b690");
void disableSopSub(void *sub) __asm__("FUN_0937b6d8");

int dayHalf(int hour, int minute) __asm__("FUN_08edb724");
void trimHeading(char *text) __asm__("FUN_08edc06c");
int readWaySegments(int way, SWayNames *const *segments, unsigned int count) __asm__("FUN_08edcd84");
int readWayNames(int id, SWayNames *names, SWayNames *otherNames) __asm__("FUN_08edce28");
void clearSelection(SNameSelection *selection) __asm__("FUN_08edcecc");
void swapInt(int *value) __asm__("FUN_08eddffc");
int writePosTrace(CPosTrace *trace, CPosLog *log) __asm__("FUN_08edf028");
int getHypothesisSuccessors(const SHypothesisNode *hypothesis) __asm__("FUN_08edf594");

int dayHalf(int hour, int minute)
{
    if ((hour == 0 || hour == 24) != 0) {
        if (minute == 0)
            return 0;
    }
    if (static_cast<unsigned int>(hour) <= 11)
        return 0;
    return static_cast<unsigned int>(hour - 12) <= 11 ? 1 : -1;
}

void trimHeading(char *text)
{
    char *sep = strchr(text, ';');
    if (sep)
        *sep = 0;
}

int readWaySegments(int way, SWayNames *const *segments, unsigned int count)
{
    SScoutWayInfo info;
    if (readScoutWayInfo(way, 0, &info) != 0)
        return -1;
    return readNameList(info.m_wayData, segments, count);
}

int readWayNames(int id, SWayNames *names, SWayNames *otherNames)
{
    SScoutWayInfo info;
    if ((id & 0x7ffe) == 0)
        return -1;
    if (readScoutWayInfo(id, 0, &info) != 0)
        return -1;
    return readWayNamePair(info.m_wayData, names, otherNames);
}

void clearSelection(SNameSelection *selection)
{
    if (!selection)
        return;
    clearNameEntry(&selection->m_entries[0]);
    clearNameEntry(&selection->m_entries[1]);
    clearNameEntry(&selection->m_entries[2]);
    clearNameEntry(&selection->m_entries[3]);
    clearNameEntry(&selection->m_entries[4]);
    selection->m_flags = 0x3ffff;
    selection->m_count = 0;
}

void swapInt(int *value)
{
    char *bytes = reinterpret_cast<char *>(value);
    char tmp = bytes[0];
    bytes[0] = bytes[3];
    bytes[3] = tmp;
    tmp = bytes[1];
    bytes[1] = bytes[2];
    bytes[2] = tmp;
}

int writePosTrace(CPosTrace *trace, CPosLog *log)
{
    if (!isNavTraceEnabled(trace->m_channel))
        return 1;
    int length = formatPosLog(trace, log);
    if (!length)
        return 0;
    writeNavPipeBuf(trace->m_channel, posTraceBuffer(trace), length);
    return 1;
}

void CSopModeController::doSetMode(int mode)
{
    if (mode == 1) {
        if (m_mode != 1)
            enableSopSub(m_sub);
        m_mode = mode;
    } else {
        if (m_mode == 1)
            disableSopSub(m_sub);
        m_mode = 0;
    }
}

int getHypothesisSuccessors(const SHypothesisNode *hypothesis)
{
    if (!hypothesis->m_successor)
        return 0;
    return hypothesis->m_successor->getAmount();
}
