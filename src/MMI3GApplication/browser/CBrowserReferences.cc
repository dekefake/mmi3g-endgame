/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CHBSmartSharedMemRefD1Ev=0x083c67f8 */
class CHBBuffer {
public:
    void release() __asm__("FUN_0807d364");
};

class CHBSmartSharedMemRef {
public:
    ~CHBSmartSharedMemRef();

private:
    CHBBuffer *m_object;
};

class BDFData {
public:
    void release() __asm__("FUN_0839e1bc");
};

class BDF {
public:
    void release() __asm__("FUN_0839e224");

private:
    BDFData *m_data;
};

class CBrowserObserverData {
public:
    void release() __asm__("FUN_0839e2bc");
};

class CBrowserObserverPtr {
public:
    void release() __asm__("FUN_0839e324");

private:
    CBrowserObserverData *m_data;
};

class CBrowserMemoryData {
public:
    void release() __asm__("FUN_0839e3bc");
};

class CBrowserMemoryPtr {
public:
    void release() __asm__("FUN_0839e424");

private:
    CBrowserMemoryData *m_data;
};

class CBrowserSessionData {
public:
    void release() __asm__("FUN_0839edcc");
};

class CBrowserSessionRef {
public:
    void release() __asm__("FUN_0839ee24");

private:
    CBrowserSessionData *m_data;
};

class CBrowserPresCtrl {
public:
    void release() __asm__("FUN_08a01e84");
};

class CBrowserFront {
public:
    void update() __asm__("FUN_083abf94");

private:
    int m_0;
    CBrowserPresCtrl *m_browserPresCtrl;
};

void BDF::release()
{
    if (m_data) {
        m_data->release();
        m_data = 0;
    }
}

void CBrowserObserverPtr::release()
{
    if (m_data) {
        m_data->release();
        m_data = 0;
    }
}

void CBrowserMemoryPtr::release()
{
    if (m_data) {
        m_data->release();
        m_data = 0;
    }
}

void CBrowserSessionRef::release()
{
    if (m_data) {
        m_data->release();
        m_data = 0;
    }
}

void CBrowserFront::update()
{
    if (m_browserPresCtrl)
        m_browserPresCtrl->release();
}

CHBSmartSharedMemRef::~CHBSmartSharedMemRef()
{
    if (m_object)
        m_object->release();
}
