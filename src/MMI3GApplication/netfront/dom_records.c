/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

typedef struct FrameWalk FrameWalk;
typedef struct Dom Dom;
typedef struct Dom2 Dom2;
typedef struct Frame Frame;

struct FrameWalk {
    int m_0;
    short m_4;
    short m_6;
};

struct Dom {
    int m_pad0;
    Dom2 *m_4;
};

struct Dom2 {
    int m_pad0[71];
    int m_284;
};

struct Frame {
    int m_pad0[40];
    int m_160;
};

int Loader_dispatchPage(int, int, int, int) __asm__("FUN_08b29d80");
void pathClear(void *) __asm__("FUN_08c008ca");

int frameWalkIsDone(FrameWalk *walk, int frame, int mode) __asm__("FUN_08a4f87a");
int domUpdate(Dom *object) __asm__("FUN_08aae694");
int Engine_startDownload(int engine, Frame *frame, int download, int flags) __asm__("FUN_08b29dc8");

int frameWalkIsDone(FrameWalk *walk, int frame, int mode)
{
    int result;

    result = 0;
    if (walk->m_6 && frame == walk->m_0 && mode == walk->m_4)
        result = 1;
    return result;
}

int domUpdate(Dom *object)
{
    Dom2 *item;

    item = object->m_4;
    pathClear(item);
    item->m_284 |= 2;
    return 0;
}

int Engine_startDownload(int engine, Frame *frame, int download, int flags)
{
    if (frame)
        return Loader_dispatchPage(engine, frame->m_160, download, flags | 0x10000000);
    return -1;
}
