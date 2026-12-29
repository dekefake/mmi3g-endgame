/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct PageHead;
struct PageA;
struct PageB;
struct Origin;
struct TargetRef;
struct WindowRef;
struct ViewRef;

struct PageHead {
    char m_pad0[24];
    struct PageA *m_first;
    char m_pad1c[20];
    struct PageB *m_second;
};

struct PageA {
    char m_pad0[144];
    int m_index;
};

struct PageB {
    char m_pad0[100];
    int m_index;
};

struct Origin {
    char m_pad0[8];
    int m_x;
    int m_y;
};

struct OriginRef {
    struct Origin *m_origin;
    char m_pad4[8];
};

struct Frame {
    char m_pad0[1256];
    struct OriginRef m_origins[1];
    char m_pad4f4[1076];
    struct PageHead *m_page;
};

struct ScrollInfo {
    char m_pad0[4];
    int m_flags;
};

struct Peer {
    int m_f0;
    char m_pad4[240];
};

struct PeerTail {
    int m_mode;
};

struct Message {
    int m_kind;
    int m_fallback;
};

struct Target {
    struct TargetRef *m_ref;
};

struct TargetRef {
    int *m_view;
};

struct Pool {
};

struct Labels {
    char m_pad0[4];
    struct Pool m_items[1];
    char m_pad8[48];
};

struct Scroller {
    struct WindowRef *m_window;
};

struct WindowRef {
    struct ViewRef *m_ref;
};

struct ViewRef {
    void *m_view;
};

int deviceOpen(int index) __asm__("FUN_08f8d7cc");
struct ScrollInfo *viewGetScrollInfo(void *view) __asm__("FUN_08bb123c");
void *frameGetView(void *frame) __asm__("FUN_08bae194");
void *frameGetPage(void *frame) __asm__("FUN_08bae460");
int viewScroll(void *view, int position) __asm__("FUN_08bb1a7c");
int pageGetPosition(void *page, int mode, int isEnd) __asm__("FUN_08c4e2e4");
struct Peer *viewPeer(void *view) __asm__("FUN_08bb1284");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");
int viewUpdate(void *view, int mode) __asm__("FUN_08bb381c");
void scrollStop(void *scroll, int mode) __asm__("FUN_08bb43cc");
void viewAddRegion(void *view, void *region) __asm__("FUN_08bb93c4");
int frameStart(void *frame) __asm__("FUN_08bae030");
int frameDraw(void *frame, void *target, int mode) __asm__("FUN_08baf3dc");
int viewShow(int view, int isShown) __asm__("FUN_08bb2fc8");
void *nfFill(void *target, int value, int size) __asm__("FUN_08a68268");
int listInit(void *list) __asm__("FUN_08a6c12c");
int listStoreFirst(void *list, int before, void *item) __asm__("FUN_08a6c148");

int frameFirstLeft(struct Frame *frame) __asm__("FUN_08c2c21a");
int frameFirstTop(struct Frame *frame) __asm__("FUN_08c2c246");
int frameSecondLeft(struct Frame *frame) __asm__("FUN_08c2efe0");
int frameSecondTop(struct Frame *frame) __asm__("FUN_08c2f00c");
int deviceOpenAt(int index) __asm__("FUN_08c345ac");
void frameRestoreScroll(void *frame) __asm__("FUN_08c346a8");
void frameEndScroll(struct Scroller *scroller, void *scroll) __asm__("FUN_08c34854");
int frameRedraw(void *frame, void *target, int mode) __asm__("FUN_08c3494c");
int targetHandle(void *unused, struct Target *target, struct Message *message) __asm__("FUN_08c36120");
int labelsInit(struct Labels *labels) __asm__("FUN_08c36890");
void labelsAdd(struct Labels *labels, void *label) __asm__("FUN_08c368f0");

int frameFirstLeft(struct Frame *frame)
{
    return frame->m_origins[frame->m_page->m_first->m_index].m_origin->m_x;
}

int frameFirstTop(struct Frame *frame)
{
    return frame->m_origins[frame->m_page->m_first->m_index].m_origin->m_y;
}

int frameSecondLeft(struct Frame *frame)
{
    return frame->m_origins[frame->m_page->m_second->m_index].m_origin->m_x;
}

int frameSecondTop(struct Frame *frame)
{
    return frame->m_origins[frame->m_page->m_second->m_index].m_origin->m_y;
}

int deviceOpenAt(int index)
{
    return deviceOpen(index ? index - 1 : 0);
}

void frameRestoreScroll(void *frame)
{
    struct ScrollInfo *info = viewGetScrollInfo(frameGetView(frame));
    if (info && (info->m_flags & 2)) {
        void *page = frameGetPage(frame);
        void *view = frameGetView(frame);
        viewScroll(view, pageGetPosition(page, ((struct PeerTail *)(viewPeer(view) + 1))->m_mode, 0));
    }
}

void frameEndScroll(struct Scroller *scroller, void *scroll)
{
    if (scroll) {
        frameRestoreScroll(scroller);
        viewUpdate(scroller->m_window->m_ref->m_view, 0);
        scrollStop(scroll, 0);
        viewAddRegion(scroller, scroll);
        destroyHandle(scroll);
    }
}

int frameRedraw(void *frame, void *target, int mode)
{
    frameGetView(frame);
    frameStart(frame);
    return frameDraw(frame, target, mode);
}

int targetHandle(void *unused, struct Target *target, struct Message *message)
{
    int view = *target->m_ref->m_view;
    int kind = message->m_kind;
    int isShown;
    if (kind == -1)
        kind = message->m_fallback;
    switch (kind) {
    case 2:
    case 31:
        isShown = 1;
        break;
    default:
        isShown = 0;
        break;
    }
    return viewShow(view, isShown);
}

int labelsInit(struct Labels *labels)
{
    nfFill(labels, 0, 56);
    return listInit(labels->m_items);
}

void labelsAdd(struct Labels *labels, void *label)
{
    if (!labels || !label)
        return;
    listStoreFirst(labels->m_items, 0, label);
}
