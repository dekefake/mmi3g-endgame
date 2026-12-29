/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct AdapterOps;
struct Pool;

struct AdapterOps {
    char m_pad0[4];
    int (*m_stop)();
};

struct Adapter {
    char m_pad0[8];
    struct AdapterOps *m_ops;
    int m_flags;
    void *m_timer;
    char m_pad14[8];
    int m_onOpen;
    int m_onRead;
    int m_onClose;
};

struct Point {
    int m_x;
    int m_y;
    int m_width;
    int m_height;
};

struct Slots {
    char m_pad0[48];
    int m_first[10];
    int m_second[10];
};

struct Pool {
    char m_pad0[16];
    short m_entryOffset;
};

struct Downloads {
    char m_pad0[4];
    struct Pool *m_pool;
    char m_pad8[4];
    int m_list;
    char m_pad10[4];
    int m_active;
    int m_waiting;
};

struct Download {
    int m_size;
    int m_state;
};

struct Ui {
    char m_pad0[1212];
    void *m_images;
};

int adapterIsClosed(struct Adapter *adapter) __asm__("FUN_08a11df4");
int adapterStartTimer(struct Adapter *adapter, void *arg) __asm__("FUN_08a11dac");
void pageGetBounds(void *host, void *page, struct Point *bounds) __asm__("FUN_08a18b64");
void *nfAlloc(int size) __asm__("FUN_08b04b38");
int skinInit(void *skin, void *owner) __asm__("FUN_08a1bb90");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");
void *skinFind(void *owner) __asm__("FUN_08a1b8cc");
void skinClose(void *skin) __asm__("FUN_08a1bce4");
int nodeNew(struct Pool *pool, int size) __asm__("FUN_08a6c3e4");
int nfCopy(void *target, const void *source, int size) __asm__("FUN_08a6812a");
char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
void nodeAppend(struct Pool *pool, int parent, int before, int node) __asm__("FUN_08a6c5a8");
int downloadStop(struct Downloads *downloads, int id) __asm__("FUN_08a1f764");
int downloadsNotify(struct Downloads *downloads) __asm__("FUN_08a1e608");
void canvasFree(void *canvas) __asm__("FUN_08ba20e8");
int imagesTake(void *images) __asm__("FUN_08a3d618");
void imageSlotFree(void *slot) __asm__("FUN_08a3e9a0");
int nfFill(void *target, int value, int size) __asm__("FUN_08a68268");

int adapterStop(struct Adapter *adapter) __asm__("FUN_08a11d78");
int adapterStart(struct Adapter *adapter) __asm__("FUN_08a11fe4");
void adapterClearRead(struct Adapter *adapter) __asm__("FUN_08a1205e");
int adapterRestart(struct Adapter *adapter) __asm__("FUN_08a12078");
int adapterSetOnOpen(struct Adapter *adapter, int handler) __asm__("FUN_08a120c0");
int adapterSetOnRead(struct Adapter *adapter, int handler) __asm__("FUN_08a120d4");
int adapterSetOnClose(struct Adapter *adapter, int handler) __asm__("FUN_08a120e8");
void pagePointToHost(void *host, void *page, int *x, int *y) __asm__("FUN_08a18c0c");
void hostPointToPage(void *host, void *page, int *x, int *y) __asm__("FUN_08a18c88");
int scaleSixteenth(int value, int scale) __asm__("FUN_08a1ba28");
int skinNew(void *owner) __asm__("FUN_08a1cf08");
void skinDelete(void *owner) __asm__("FUN_08a1cf58");
int slotsSet(struct Slots *slots, int index, int first, int second) __asm__("FUN_08a1dd42");
void downloadSetState(struct Downloads *downloads, struct Download *download, int state) __asm__("FUN_08a1e6d8");
int downloadAdd(struct Downloads *downloads, struct Download *download) __asm__("FUN_08a1f204");
int downloadCancel(struct Downloads *downloads, int id) __asm__("FUN_08a1f7fc");
void canvasDelete(void *canvas) __asm__("FUN_08a1fba0");
int imageTakeSlot(struct Ui *ui, void *slot) __asm__("FUN_08a1fcd4");
void *imageNew(void) __asm__("FUN_08a1ffd0");

int adapterStop(struct Adapter *adapter)
{
    int result;
    void *timer = adapter->m_timer;

    if (!adapter->m_timer)
        return 0;
    result = adapter->m_ops->m_stop(adapter->m_ops, timer);
    adapter->m_timer = 0;
    adapter->m_flags &= ~128;
    return result;
}

int adapterStart(struct Adapter *adapter)
{
    if (adapterIsClosed(adapter))
        return 1;
    if (adapter->m_flags & 128)
        return 1;
    if (!adapterStartTimer(adapter, 0))
        return 0;
    adapter->m_flags |= 128;
    return 1;
}

void adapterClearRead(struct Adapter *adapter)
{
    adapter->m_flags &= ~2;
}

int adapterRestart(struct Adapter *adapter)
{
    adapter->m_flags &= ~1;
    return adapterStart(adapter);
}

int adapterSetOnOpen(struct Adapter *adapter, int handler)
{
    int old = adapter->m_onOpen;

    adapter->m_onOpen = handler;
    return old;
}

int adapterSetOnRead(struct Adapter *adapter, int handler)
{
    int old = adapter->m_onRead;

    adapter->m_onRead = handler;
    return old;
}

int adapterSetOnClose(struct Adapter *adapter, int handler)
{
    int old = adapter->m_onClose;

    adapter->m_onClose = handler;
    return old;
}

void pagePointToHost(void *host, void *page, int *x, int *y)
{
    struct Point bounds;

    pageGetBounds(host, page, &bounds);
    *x += bounds.m_x;
    *y += bounds.m_y;
}

void hostPointToPage(void *host, void *page, int *x, int *y)
{
    struct Point bounds;

    pageGetBounds(host, page, &bounds);
    *x -= bounds.m_x;
    *y -= bounds.m_y;
}

int scaleSixteenth(int value, int scale)
{
    return scale * value / 16;
}

int skinNew(void *owner)
{
    void *skin = nfAlloc(240);

    if (skin) {
        if (skinInit(skin, owner))
            return 1;
        destroyHandle(skin);
    }
    return 0;
}

void skinDelete(void *owner)
{
    void *skin = skinFind(owner);

    if (skin) {
        skinClose(skin);
        destroyHandle(skin);
    }
}

int slotsSet(struct Slots *slots, int index, int first, int second)
{
    if ((unsigned)index > 9)
        return 0;
    slots->m_first[index] = first;
    slots->m_second[index] = second;
    return 1;
}

void downloadSetState(struct Downloads *downloads, struct Download *download, int state)
{
    int old = download->m_state & 15;
    if (old != state) {
        switch (old) {
        case 3:
            downloads->m_active--;
            break;
        case 2:
            downloads->m_waiting--;
            break;
        }
        download->m_state = (download->m_state & ~15) | state;
        switch (state) {
        case 3:
            downloads->m_active++;
            break;
        case 2:
            downloads->m_waiting++;
            break;
        }
        if (downloads->m_active < 0)
            downloads->m_active = 0;
        if (downloads->m_waiting < 0)
            downloads->m_waiting = 0;
    }
}

int downloadAdd(struct Downloads *downloads, struct Download *download)
{
    int node = nodeNew(downloads->m_pool, download->m_size);

    if (!node)
        return 0;
    nfCopy(poolAt(downloads->m_pool, node) + downloads->m_pool->m_entryOffset, download, download->m_size);
    nodeAppend(downloads->m_pool, downloads->m_list, 0, node);
    return node;
}

int downloadCancel(struct Downloads *downloads, int id)
{
    downloadStop(downloads, id);
    downloadSetState(downloads, (struct Download *)(poolAt(downloads->m_pool, id) + downloads->m_pool->m_entryOffset), 5);
    return downloadsNotify(downloads);
}

void canvasDelete(void *canvas)
{
    if (canvas) {
        canvasFree(canvas);
        destroyHandle(canvas);
    }
}

int imageTakeSlot(struct Ui *ui, void *slot)
{
    int isTaken = imagesTake(ui->m_images);

    if (isTaken)
        imageSlotFree(slot);
    return isTaken;
}

void *imageNew(void)
{
    void *image = nfAlloc(152);

    if (image)
        nfFill(image, 0, 152);
    return image;
}
