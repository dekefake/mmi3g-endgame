/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Frame {
    char m_pad0[56];
    void *m_scroll;
};

void *nfAlloc(int size) __asm__("FUN_08b04b38");
int deviceInit(void *device) __asm__("FUN_08bb79a8");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");
void frameSelect(void *frame, void *node, int start, int end, int mode) __asm__("FUN_08bc0eb0");
int frameFocus(void *frame, void *node, void *target) __asm__("FUN_08a3a418");
void viewUpdate(void *view) __asm__("FUN_08bbbcac");
void frameRemoveScroll(struct Frame *frame, void *scroll) __asm__("FUN_08c36924");
void frameUpdateScroll(struct Frame *frame) __asm__("FUN_08c368c0");
void scrollFree(void *scroll) __asm__("FUN_08c365b4");

void *deviceNew(void) __asm__("FUN_08bbfb40");
int frameSetFocus(void *frame, void *node, void *target) __asm__("FUN_08bc0fbc");
int viewRefresh(void *view) __asm__("FUN_08bc10e4");
void frameFreeScroll(struct Frame *frame) __asm__("FUN_08bc1ce4");

void *deviceNew(void)
{
    void *device = nfAlloc(60);

    if (!device)
        return 0;
    if (deviceInit(device))
        return device;
    destroyHandle(device);
    return 0;
}

int frameSetFocus(void *frame, void *node, void *target)
{
    if (!target)
        frameSelect(frame, node, -1, -1, -1);
    return frameFocus(frame, node, target);
}

int viewRefresh(void *view)
{
    int result = 0;
    if (view)
        viewUpdate(view);
    else
        result = -1;
    return result;
}

void frameFreeScroll(struct Frame *frame)
{
    void *scroll = frame->m_scroll;

    if (frame->m_scroll) {
        frameRemoveScroll(frame, scroll);
        frameUpdateScroll(frame);
        scrollFree(frame->m_scroll);
        frame->m_scroll = 0;
    }
}
