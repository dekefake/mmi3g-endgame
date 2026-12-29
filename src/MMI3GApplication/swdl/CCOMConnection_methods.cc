/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CHBJobQueueC1Ev=0x08c77db0 _ZN13CHBWorkerBaseC2Ev=0x08c78120 _ZN14CtemicscpMutexC1Eii=0x08084800 _ZN21CCOMConnectionWorker2C1EP5SData=0x08c7784c _ZTV21CCOMConnectionWorker2=0x09806300 atomic_add_value=0x0804b1c8 */
#pragma interface

class SData;
class SData3;
class CHBString;
class CHBString2;

class CCOMConnection {
public:
    int update() __asm__("FUN_08c77644");
    int value() const __asm__("FUN_08c7ae14");

    char m_unused0[4];
    int m_4;
};

class CHBWorkerBase {
public:
    CHBWorkerBase();
    virtual void vf00();

    char m_unused4[4];
};

class CtemicscpMutex {
public:
    CtemicscpMutex(int, int);

    char m_data0[32];
};

class CCOMConnectionWorker2 : public CHBWorkerBase {
public:
    CCOMConnectionWorker2(SData *data);

    CtemicscpMutex m_8;
    int m_40;
    int m_44;
};

class CHBJobQueue {
public:
    CHBJobQueue();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CHBSemaphore {
public:
    void post() __asm__("FUN_08080678");

    char m_data[4];
};

class CPersistencyFileIO {
public:
    int v4() __asm__("FUN_08c783ec");

    char m_unused0[8];
    CHBSemaphore m_8;
};

class CHBSharedCollator {
public:
    int get() __asm__("FUN_08c78c64");

    char m_data[4];
};

class CHBIcuCollator {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual int vf34(const CHBString *, const CHBString2 *, int);
    int compare(const CHBString &first, const CHBString2 &second) __asm__("FUN_08c78cd0");

    char m_unused4[24];
    CHBSharedCollator m_28;
};

class SData {
public:
    int m_0;
};

class SData2 {
public:
    char m_unused0[8];
    CHBSemaphore m_8;
};

extern SData3 g_data __asm__("d_09a583bc");

extern "C" {
int atomic_add_value(SData3 *, int);
}

int hbCreateSocket(CCOMConnection *) __asm__("FUN_08c7ae34");
int post2(SData2 *object) __asm__("FUN_08c77940");

int CCOMConnection::update()
{
    int result = hbCreateSocket(this);
    m_4 = result;
    return result;
}

CCOMConnectionWorker2::CCOMConnectionWorker2(SData *data)
    : m_8(0, 0), m_40(data->m_0), m_44(0)
{
}

int post2(SData2 *object)
{
    object->m_8.post();
    return 0;
}

CHBJobQueue::CHBJobQueue()
{
    m_0 = atomic_add_value(&g_data, 1);
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

int CPersistencyFileIO::v4()
{
    m_8.post();
    return 0;
}

int CHBIcuCollator::compare(const CHBString &first, const CHBString2 &second)
{
    int result = m_28.get();
    return vf34(&first, &second, result);
}

int CCOMConnection::value() const
{
    return 1;
}
