/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

int lockMutex(void *mutex) __asm__("FUN_0804c770");
int unlockMutex(void *mutex) __asm__("FUN_0804bd28");

class CHBMutexGuard {
public:
    CHBMutexGuard(void *mutex) : m_mutex(mutex) { lockMutex(mutex); }
    ~CHBMutexGuard() { unlockMutex(m_mutex); }

private:
    void *m_mutex;
};

class CGMapIntList {
public:
    int indexOf(const int &value) __asm__("FUN_0807be4c");
    void insert(int index, int count, const int *value) __asm__("FUN_0805f480");

    int m_count;
};

class CGMapListenerRegistry {
public:
    void addListener0(int id, CGMapIntList *list) __asm__("FUN_09261474");
    void addListener1(int id, CGMapIntList *list) __asm__("FUN_09261530");
    void addListener2(int id, CGMapIntList *list) __asm__("FUN_092615ec");
    void addListener3(int id, CGMapIntList *list) __asm__("FUN_092616a8");
    void addListener4(int id, CGMapIntList *list) __asm__("FUN_09261764");
    void addListener5(int id, CGMapIntList *list) __asm__("FUN_09261820");

private:
    char m_0[32];
    int m_mutex[6];
};

void CGMapListenerRegistry::addListener0(int id, CGMapIntList *list)
{
    CHBMutexGuard guard(m_mutex);
    int probe = id;
    if (list->indexOf(probe) == -1) {
        int value = id;
        list->insert(list->m_count, 1, &value);
    }
}

void CGMapListenerRegistry::addListener1(int id, CGMapIntList *list)
{
    CHBMutexGuard guard(m_mutex);
    int probe = id;
    if (list->indexOf(probe) == -1) {
        int value = id;
        list->insert(list->m_count, 1, &value);
    }
}

void CGMapListenerRegistry::addListener2(int id, CGMapIntList *list)
{
    CHBMutexGuard guard(m_mutex);
    int probe = id;
    if (list->indexOf(probe) == -1) {
        int value = id;
        list->insert(list->m_count, 1, &value);
    }
}

void CGMapListenerRegistry::addListener3(int id, CGMapIntList *list)
{
    CHBMutexGuard guard(m_mutex);
    int probe = id;
    if (list->indexOf(probe) == -1) {
        int value = id;
        list->insert(list->m_count, 1, &value);
    }
}

void CGMapListenerRegistry::addListener4(int id, CGMapIntList *list)
{
    CHBMutexGuard guard(m_mutex);
    int probe = id;
    if (list->indexOf(probe) == -1) {
        int value = id;
        list->insert(list->m_count, 1, &value);
    }
}

void CGMapListenerRegistry::addListener5(int id, CGMapIntList *list)
{
    CHBMutexGuard guard(m_mutex);
    int probe = id;
    if (list->indexOf(probe) == -1) {
        int value = id;
        list->insert(list->m_count, 1, &value);
    }
}

class CGMapViewSync {
public:
    void setViewMode(int mode) __asm__("FUN_09262738");

private:
    void setViewModeLocked(int mode) __asm__("FUN_0933fe74");

    char m_0[0x690];
    int m_mutex[6];
};

void CGMapViewSync::setViewMode(int mode)
{
    CHBMutexGuard guard(m_mutex);
    setViewModeLocked(mode);
}

class CGMapRendererBackend {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void setOption(int value);
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void setDetail(int value);
};

class CGMapCameraHelper {
public:
    void applyValue(int value) __asm__("FUN_092f68b8");
};

class CGMapRenderController {
public:
    void setDetail(int value) __asm__("FUN_092d3fec");
    void applyCamera(int *value) __asm__("FUN_092d42b4");
    void setOptionAndRefresh(int value) __asm__("FUN_092d8f74");
    void updateQueue(int entry, int limit) __asm__("FUN_092d48a4");

private:
    void refreshDisplay() __asm__("FUN_092d8898");
    static void enqueueEntry(char *queue, int entry) __asm__("FUN_08d0cfbc");

    char m_0[0x214];
    CGMapCameraHelper *m_camera;
    int m_218;
    CGMapRendererBackend *m_backend;
    char m_220[0x1d0];
    int m_renderMutex[6];
    char m_408[0x6c];
    char m_queue[16];
    int m_maxLimit;
    char m_488[0xc4];
    int m_queueMutex[6];
};

void CGMapRenderController::setDetail(int value)
{
    CHBMutexGuard guard(m_renderMutex);
    if (m_backend)
        m_backend->setDetail(value);
}

void CGMapRenderController::applyCamera(int *value)
{
    CHBMutexGuard guard(m_renderMutex);
    if (m_camera)
        m_camera->applyValue(*value);
}

void CGMapRenderController::setOptionAndRefresh(int value)
{
    CHBMutexGuard guard(m_renderMutex);
    if (m_backend)
        m_backend->setOption(value);
    refreshDisplay();
}

void CGMapRenderController::updateQueue(int entry, int limit)
{
    CHBMutexGuard guard(m_queueMutex);
    enqueueEntry(m_queue, entry);
    if (limit > m_maxLimit)
        m_maxLimit = limit;
}

class CGMapFrameObject {
public:
    virtual ~CGMapFrameObject();
};

class CGMapFrameBuffer {
public:
    void resetBuffer() __asm__("FUN_0931de2c");
    int isEmpty() __asm__("FUN_0931de68");
    int acquireActive() __asm__("FUN_0931df7c");
    int swapActive() __asm__("FUN_0931e0b4");

private:
    void setBufferMode(int mode, int arg) __asm__("FUN_0931dd50");

    CGMapFrameObject *m_pending;
    int m_4;
    int m_mutex[3];
    int m_active;
    int m_24;
    CGMapFrameObject *m_current;
};

void CGMapFrameBuffer::resetBuffer()
{
    lockMutex(m_mutex);
    setBufferMode(3, 0);
    unlockMutex(m_mutex);
}

int CGMapFrameBuffer::isEmpty()
{
    lockMutex(m_mutex);
    int empty = m_pending == 0;
    unlockMutex(m_mutex);
    return empty;
}

int CGMapFrameBuffer::acquireActive()
{
    lockMutex(m_mutex);
    int active = m_active;
    if (!active)
        unlockMutex(m_mutex);
    return active;
}

int CGMapFrameBuffer::swapActive()
{
    lockMutex(m_mutex);
    if (m_current)
        delete m_current;
    m_current = m_pending;
    unlockMutex(m_mutex);
    return m_current != 0;
}

struct SGMapTileRegion {
    char m_header[12];
    char m_data[32];
    int m_pendingCount;
};

class CGMapTileCache {
public:
    void flushPending() __asm__("FUN_09284700");

private:
    static int flushRegion(char *cache, char *region) __asm__("FUN_092846c0");

    char m_0[8];
    int m_dirty;
    char m_c[0x15c];
    char m_cache[20];
    SGMapTileRegion m_region;
    char m_1ac[0x3be4];
    int m_mutex[6];
};

void CGMapTileCache::flushPending()
{
    lockMutex(m_mutex);
    SGMapTileRegion *region = &m_region;
    if (region->m_pendingCount) {
        flushRegion(m_cache, m_region.m_data);
        region->m_pendingCount = 0;
    }
    unlockMutex(m_mutex);
    m_dirty = 0;
}

class CGMapDataAccessor {
public:
    int getShortValue(short *out) __asm__("FUN_09353844");

private:
    char m_0[32];
    char *m_data;
    int m_mutex[6];
};

int CGMapDataAccessor::getShortValue(short *out)
{
    *out = 0;
    lockMutex(m_mutex);
    int err = 1;
    char *data = m_data;
    if (data) {
        err = 0;
        *out = *(short *)(data + 44);
    }
    unlockMutex(m_mutex);
    return err;
}

class CGMapEventDispatcher {
public:
    void attachSource(int source) __asm__("FUN_09346e04");

private:
    static void registerSource(int source, unsigned mask, CGMapEventDispatcher *listener) __asm__("FUN_08c861c4");

    char m_0[24];
    int m_mutex[2];
    int m_source;
};

void CGMapEventDispatcher::attachSource(int source)
{
    CHBMutexGuard guard(m_mutex);
    m_source = source;
    if (source)
        registerSource(source, 0xc0000000, this);
}
