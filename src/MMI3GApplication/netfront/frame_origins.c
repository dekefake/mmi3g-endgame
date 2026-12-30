/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Origin;
struct PageHead;
struct PageA;
struct PageB;
struct DeviceHost;

struct Origin {
    char m_pad0[8];
    int m_x;
    int m_y;
};

struct PageHead {
    char m_pad0[100];
    struct PageA *m_first;
    char m_pad68[4];
    struct PageB *m_second;
};

struct PageA {
    char m_pad0[24];
    int m_index;
};

struct PageB {
    char m_pad0[68];
    int m_index;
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

struct Links {
    char m_pad0[172];
    void *m_first;
    void *m_second;
    void *m_third;
    void *m_fourth;
};

struct Heap {
    char m_pad0[2128];
    char m_nodes[1];
    char m_pad851[35];
    char m_names[1];
};

struct Holder {
    void *m_memory;
};

struct Flags {
    char m_pad0[4];
    int m_flags;
};

struct Device {
    struct DeviceHost *m_host;
    int m_f4;
    char m_pad8[4];
    int m_kind;
    char m_pad10[40];
    void *m_view;
    char m_pad3c[32];
    void *m_region;
    char m_pad60[4];
    void *m_canvas;
    void *m_buffer;
    char m_pad6c[12];
    int (*m_convert)();
};

struct DeviceHost {
    int m_f0;
    char m_pad4[2232];
};

struct DeviceHostTail {
    char m_pad0[28];
    void (*m_onClose)();
    int m_flags;
};

void viewHide(void *view) __asm__("FUN_08bbc2c0");
void *frameGetView(void *frame) __asm__("FUN_08bb1284");
void browserDeleteView(void *browser, void *view) __asm__("FUN_08a42f14");
void *frameGetBrowser(void *frame) __asm__("FUN_08bb12c8");
void frameSetView(void *frame, void *view) __asm__("FUN_08bb15bc");
void frameFree(void *frame) __asm__("FUN_08bbcad0");
int heapReset(struct Heap *heap) __asm__("FUN_08bb3b20");
int indexFree(void *index) __asm__("FUN_08a6b640");
void holderClear(struct Holder *holder) __asm__("FUN_08bb861c");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
void canvasMove(void *canvas, int x, int y) __asm__("FUN_08ba2458");
void deviceSetPosition(struct Device *device, int position) __asm__("FUN_08bb7a64");
void canvasFree(void *canvas) __asm__("FUN_08ba20e8");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");
void regionFree(void *region) __asm__("FUN_08aef1a8");
void deviceRelease(int device) __asm__("FUN_08f8d51c");

int frameGetFirstX(struct Frame *frame) __asm__("FUN_08badfd8");
int frameGetFirstY(struct Frame *frame) __asm__("FUN_08bae004");
int frameGetSecondX(struct Frame *frame) __asm__("FUN_08bb097c");
int frameGetSecondY(struct Frame *frame) __asm__("FUN_08bb09aa");
void linksHide(void *unused, struct Links *links) __asm__("FUN_08bb130c");
void frameClose(void *frame) __asm__("FUN_08bb2604");
int heapFree(struct Heap *heap) __asm__("FUN_08bb4000");
int holderFree(struct Holder *holder) __asm__("FUN_08bb4140");
int flagsSetVisible(struct Flags *flags, int isSet) __asm__("FUN_08bb7a1c");
int flagsSetActive(struct Flags *flags, int isSet) __asm__("FUN_08bb7a40");
void deviceMove(struct Device *device, int x, int y) __asm__("FUN_08bb8300");
void deviceFreeCanvas(struct Device *device) __asm__("FUN_08bb85a0");
void deviceDelete(struct Device *device) __asm__("FUN_08bb8d4c");
void deviceClose(struct Device *device) __asm__("FUN_08bb8db4");

int frameGetFirstX(struct Frame *frame)
{
    return frame->m_origins[frame->m_page->m_first->m_index].m_origin->m_x;
}

int frameGetFirstY(struct Frame *frame)
{
    return frame->m_origins[frame->m_page->m_first->m_index].m_origin->m_y;
}

int frameGetSecondX(struct Frame *frame)
{
    return frame->m_origins[frame->m_page->m_second->m_index].m_origin->m_x;
}

int frameGetSecondY(struct Frame *frame)
{
    return frame->m_origins[frame->m_page->m_second->m_index].m_origin->m_y;
}

void linksHide(void *unused, struct Links *links)
{
    void *first = links->m_first;

    if (links->m_first) {
        viewHide(first);
        viewHide(links->m_second);
        viewHide(links->m_fourth);
        viewHide(links->m_third);
    }
}

void frameClose(void *frame)
{
    void *view = frameGetView(frame);

    if (view) {
        browserDeleteView(frameGetBrowser(frame), view);
        frameSetView(frame, 0);
    }
    frameFree(frame);
}

int heapFree(struct Heap *heap)
{
    heapReset(heap);
    indexFree(heap->m_nodes);
    return indexFree(heap->m_names);
}

int holderFree(struct Holder *holder)
{
    void *memory;

    holderClear(holder);
    memory = holder->m_memory;
    if (holder->m_memory)
        freeMemory(memory);
    return 0;
}

int flagsSetVisible(struct Flags *flags, int isSet)
{
    int value = flags->m_flags;

    if (isSet) {
        flags->m_flags = value | 4;
        return value | 4;
    }
    flags->m_flags = value & ~4;
    return value;
}

int flagsSetActive(struct Flags *flags, int isSet)
{
    int value = flags->m_flags;

    if (isSet) {
        flags->m_flags = value | 8;
        return value | 8;
    }
    flags->m_flags = value & ~8;
    return value;
}

void deviceMove(struct Device *device, int x, int y)
{
    int (*convert)();
    int position;
    void *canvas = device->m_canvas;

    if (device->m_canvas) {
        convert = device->m_convert;
        position = y;
        if (device->m_convert)
            position = convert(device->m_f4, y);
        canvasMove(canvas, x, position);
        deviceSetPosition(device, x);
    }
}

void deviceFreeCanvas(struct Device *device)
{
    void *buffer;
    void *canvas = device->m_canvas;

    if (device->m_canvas) {
        canvasFree(canvas);
        destroyHandle(device->m_canvas);
    }
    buffer = device->m_buffer;
    device->m_canvas = 0;
    if (buffer)
        destroyHandle(buffer);
    device->m_buffer = 0;
}

void deviceDelete(struct Device *device)
{
    void *region;
    void *view;

    deviceFreeCanvas(device);
    region = device->m_region;
    if (device->m_region) {
        regionFree(region);
        device->m_region = 0;
    }
    if (device->m_kind != 2)
        deviceRelease(device->m_f4);
    view = device->m_view;
    if (device->m_view)
        frameFree(view);
    destroyHandle(device);
}

void deviceClose(struct Device *device)
{
    struct DeviceHost *host = device->m_host;
    struct DeviceHostTail *tail = (struct DeviceHostTail *)(host + 1);
    if (tail->m_onClose && (tail->m_flags & 2))
        tail->m_onClose(host, device, 1);
    deviceDelete(device);
}
