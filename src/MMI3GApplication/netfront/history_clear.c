/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct HistoryData;
struct Frame;
struct CacheCount;

struct HistoryData {
    char m_pad0[12];
    void (*m_onChange)();
};

struct History {
    struct HistoryData *m_data;
    char m_pad4[32];
    int m_current;
    int m_first;
};

struct FrameWalk {
    char m_state[8];
    struct Frame *m_frame;
    struct Frame *m_child;
};

struct CacheCount {
    int m_count;
    char m_pad4[4];
    int m_isLocked;
};

struct Cache {
    struct CacheCount *m_counts;
};

int historyDropCurrent(struct History *history) __asm__("FUN_08a4e0b0");
void historyClear(struct History *history) __asm__("FUN_08a4e170");
void frameWalkInit(struct FrameWalk *walk, struct Frame *frame, int mode) __asm__("FUN_08a4f85c");
int frameWalkIsDone(struct FrameWalk *walk, void *frame, int mode) __asm__("FUN_08a4f87a");
int frameWalkNext(struct FrameWalk *walk, struct Frame **frame, struct Frame **child, int mode) __asm__("FUN_08a4f8a8");
void frameClose(struct Frame *frame, int mode, int isKept) __asm__("FUN_08a525ac");

void historyReset(struct History *history, int isPartial, int isCleared) __asm__("FUN_08a4e1c4");
void frameCloseChildren(struct Frame *frame, int mode) __asm__("FUN_08a52670");

void historyReset(struct History *history, int isPartial, int isCleared)
{
    void (*onChange)();
    if (isPartial)
        while (history->m_current != history->m_first)
            historyDropCurrent(history);
    if (isCleared)
        historyClear(history);
    onChange = history->m_data->m_onChange;
    if (onChange)
        onChange(history, 0);
}

void frameCloseChildren(struct Frame *frame, int mode)
{
    struct FrameWalk walk;
    if (!frame)
        return;
    frameWalkInit(&walk, frame, 1);
    walk.m_frame = frame;
    for (;;) {
        if (frameWalkIsDone(&walk, frame, 0))
            break;
        frameWalkNext(&walk, &walk.m_frame, &walk.m_child, 1);
        if (!walk.m_child)
            frameClose(walk.m_frame, mode, 0);
    }
}
