/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Page;
struct FrameData;
struct TimerData;

struct Page {
    int m_f0;
    char m_pad4[16120];
};

struct PageTail {
    char m_pad0[12];
    void (*m_onScroll)();
    void *m_context;
};

struct FrameData {
    struct Page *m_page;
};

struct Frame {
    struct FrameData *m_data;
};

struct Scroll {
    int m_left;
    int m_top;
    int m_width;
    int m_state;
    int m_x;
    int m_y;
    int m_first;
    int m_last;
    int m_count;
    int m_size;
};

struct TimerData {
    void *m_task;
    char m_pad4[28];
    int m_flags;
    void *m_stream;
};

struct Timer {
    struct TimerData *m_data;
};

int frameScroll(struct Frame *frame) __asm__("FUN_08a65088");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
int timerCheck(struct Timer *timer) __asm__("FUN_08a70cd4");
void taskCancel(void *task) __asm__("FUN_08a6effc");
void streamStop(void *stream) __asm__("FUN_08b06c4c");

int frameNotifyScroll(struct Frame *frame) __asm__("FUN_08a6516c");
void timerStop(struct Timer *timer) __asm__("FUN_08a71f9c");
void scrollInit(struct Scroll *scroll, int kind) __asm__("FUN_08af4154");

int frameNotifyScroll(struct Frame *frame)
{
    struct PageTail *hooks = (struct PageTail *)(frame->m_data->m_page + 1);
    if (hooks->m_onScroll)
        hooks->m_onScroll(frame, hooks->m_context);
    return frameScroll(frame);
}

void timerStop(struct Timer *timer)
{
    struct TimerData *data;
    if (timerCheck(timer) || (timer->m_data->m_flags & 2))
        return;
    taskCancel(timer->m_data->m_task);
    data = handleLock(timer);
    if (data->m_stream)
        streamStop(data->m_stream);
    data->m_flags |= 2;
    handleUnlock(timer);
}

void scrollInit(struct Scroll *scroll, int kind)
{
    scroll->m_left = scroll->m_top = scroll->m_width = 0;
    scroll->m_state = scroll->m_x = scroll->m_y = 0;
    scroll->m_size = scroll->m_count = 0;
    scroll->m_first = scroll->m_last = 0;
    if (kind == 3)
        scroll->m_state = 2;
}
