/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x094f3d58 */
class BDA;
class CBrowserFront;
class CBrowserFrontItem;
class CBrowserMemory;
class CBrowserMessagePool;
class CBrowserMouse;
class CBrowserMousePtr;
class CBrowserMousePtrItem;
class CBrowserPicture;
class CBrowserProgress;
class CBrowserProgressPtr;
class CBrowserProgressPtrItem;
class CGFIFOQueue;
class CHBBrowserQueue;
class CHBBrowserQueueItem;
class CHBBuffer;
class CHBSmartSharedMemRef;

class CBrowserMousePtr {
public:
    CBrowserMouse *operator->() const __asm__("FUN_0839d734");

    CBrowserMousePtrItem *m_0;
};

class CBrowserMousePtrItem {
public:
    CBrowserMouse *doUpdate() __asm__("FUN_0839d724");
};

class CBrowserProgressPtr {
public:
    CBrowserProgress *operator->() const __asm__("FUN_0839db7c");

    CBrowserProgressPtrItem *m_0;
};

class CBrowserProgressPtrItem {
public:
    CBrowserProgress *doUpdate() __asm__("FUN_0839db6c");
};

class CHBBrowserQueue {
public:
    CGFIFOQueue *fifo() __asm__("FUN_083a8814");

    CHBBrowserQueueItem *m_0;
};

class CHBBrowserQueueItem {
public:
    CGFIFOQueue *doFifo() __asm__("FUN_083a8804");
};

class CBrowserFront {
public:
    void *browser() __asm__("FUN_083ac07c");

    int m_0[2];
    CBrowserFrontItem *m_8;
};

class CBrowserFrontItem {
public:
    void *doBrowser() __asm__("FUN_08a014f8");
};

class BDA {
public:
    void free() __asm__("FUN_083ac7a4");

    int m_0;
    void *m_4;
};

class CBrowserMemory {
public:
    void releaseAll() __asm__("FUN_083aca28");
    void release(void *address) __asm__("FUN_083ac978");

    int m_0;
    void *m_4;
    int m_8;
    int m_12;
};

class CBrowserMessagePool {
public:
    void forward() __asm__("FUN_083c43cc");
};

class CHBSmartSharedMemRef {
public:
    void retain(CHBBuffer *buffer) __asm__("FUN_083c67d4");

    CHBBuffer *m_0;
};

class CHBBuffer {
public:
    void retain() __asm__("FUN_0807d34c");
};

class CBrowserPicture {
public:
    void release() __asm__("FUN_08f8d0b8");

    int m_0;
    void *m_4;
    int m_8;
    int m_12;
    int m_16;
};

void hbFree(void *) __asm__("FUN_0805e7a0");
void opDeleteArr(void *) __asm__("FUN_0807e79c");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");

CBrowserMouse *CBrowserMousePtr::operator->() const
{
    if (!m_0)
        return 0;
    return m_0->doUpdate();
}

CBrowserProgress *CBrowserProgressPtr::operator->() const
{
    if (!m_0)
        return 0;
    return m_0->doUpdate();
}

CGFIFOQueue *CHBBrowserQueue::fifo()
{
    if (!m_0)
        return 0;
    return m_0->doFifo();
}

void *CBrowserFront::browser()
{
    void *result = 0;
    if (m_8)
        result = m_8->doBrowser();
    return result;
}

void BDA::free()
{
    if (m_4) {
        hbFree(m_4);
        m_4 = 0;
    }
}

void CBrowserMemory::releaseAll()
{
    if (m_12 == 2 && m_4)
        release(m_4);
}

void CBrowserMessagePool::forward()
{
    if (!this)
        hbAssertFailed(241, "CHBEZPlusDNS.cpp");
}

void CHBSmartSharedMemRef::retain(CHBBuffer *buffer)
{
    m_0 = buffer;
    if (buffer)
        buffer->retain();
}

void CBrowserPicture::release()
{
    if (m_4)
        opDeleteArr(m_4);
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}
