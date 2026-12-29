/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x093d4698 .LC1=0x0958bbf0 */
class CBluetoothSessionMethod210LogFuncMethodUnclassified;
class CBluetoothSessionMethod210LogFuncMethodUnclassifiedData;
class CHBChannel;
class CHBStateRequest;
class CHBStateRequestItem;
class CHBThread;
class CHBThreadIdentity;
class CHBTimer;
class CHBTimerInfo;
class CHBTimerListener;
class CHBTimerListenerItem;
class CHBTimerManager;
class CHBTraceMessage;
class CHBTracer;
class CHBTracerItem;
class CPBluetoothFactory;
class CVCardParser;
class CVCardProperty;

class CHBStateRequest {
public:
    void vf14(int value) __asm__("FUN_0806cc68");

    int m_0[2];
    CHBStateRequestItem *m_8;
};

class CHBStateRequestItem {
public:
    int m_0;
};

class CHBTracer {
public:
    void send(CHBTraceMessage *message) __asm__("FUN_0807a1b0");

    int m_0[2];
    CHBTracerItem *m_8;
};

class CHBTracerItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

class CHBThread {
public:
    int pthread_setspecific() __asm__("FUN_08080e74");
    int currentThread() __asm__("FUN_08084014");

    int m_0[42];
    unsigned short m_168;
    char m_170[2];
    int m_172;
};

class CHBThreadIdentity {
public:
    int currentThread() __asm__("FUN_08083014");
};

class CHBTimerListenerItem {
public:
    virtual void vf00();
    virtual void vf04();
};

class CHBTimerListener {
public:
    bool check() __asm__("FUN_080857d0");
};

class CHBTimerManager {
public:
    void cancelTimer() __asm__("FUN_08094564");

    int m_0[4];
    int m_16;
    int m_20[2];
    CHBChannel *m_28;
};

class CHBTimer {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(CHBTimerInfo *);
    int forward() __asm__("FUN_080949c4");
};

class CHBTimerInfo {
public:
};

class CPBluetoothFactory {
public:
    int vf10() __asm__("FUN_085d1434");
    int vf14() __asm__("FUN_085d1460");
    int vf18() __asm__("FUN_085d148c");

    int m_0[3];
    int m_12;
    int m_16;
    int m_20;
};

class CVCardParser {
public:
    int handleHandleProperty(const CVCardProperty *vCardProperty) __asm__("FUN_088a8c18");
    int handleProperty(const CVCardProperty *property) __asm__("FUN_088a879c");
};

class CBluetoothSessionMethod210LogFuncMethodUnclassified {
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
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c(unsigned short);
    void vf88(CBluetoothSessionMethod210LogFuncMethodUnclassifiedData *value) __asm__("FUN_08ff7b34");
};

class CBluetoothSessionMethod210LogFuncMethodUnclassifiedData {
public:
    int m_0;
    unsigned short m_4;
};

int pthread_setspecific(unsigned, const void *) __asm__("FUN_0804d244");
int hbCancelTimer(CHBChannel *, int) __asm__("FUN_0807f698");
void hbLogError(int, int, int, const char *) __asm__("FUN_0807fb38");
CHBThread *hbCurrentThread() __asm__("FUN_08080fa0");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
extern int s_threadValue __asm__("d_09a31824");
extern CHBTimerListenerItem *s_timerListenerValue __asm__("d_09a31878");
extern int s_threadValue2 __asm__("d_09a6b57c");
extern CHBTimerInfo s_timerValue __asm__("d_09a6b94c");

void CHBStateRequest::vf14(int value)
{
    if (value) {
        hbLogError(0, 1, value, "error while waiting for terminate request");
        m_8->m_0 = value;
    }
}

void CHBTracer::send(CHBTraceMessage *message)
{
    if (m_8)
        m_8->vf08();
}

int CHBThread::pthread_setspecific()
{
    if (!s_threadValue)
        return 22;
    return ::pthread_setspecific(s_threadValue2, this);
}

int CHBThreadIdentity::currentThread()
{
    int result = 32767;
    CHBThread *thread = hbCurrentThread();
    if (thread)
        result = thread->m_168;
    return result;
}

int CHBThread::currentThread()
{
    int result = -1;
    CHBThread *thread = hbCurrentThread();
    if (thread)
        result = thread->m_172;
    return result;
}

bool CHBTimerListener::check()
{
    if (s_timerListenerValue) {
        s_timerListenerValue->vf04();
        s_timerListenerValue = 0;
    }
    return false;
}

void CHBTimerManager::cancelTimer()
{
    if (m_16 != 2147483647) {
        hbCancelTimer(m_28, m_16);
        m_16 = 2147483647;
    }
}

int CHBTimer::forward()
{
    if (!this)
        return 0;
    return vf08(&s_timerValue);
}

int CPBluetoothFactory::vf10()
{
    if (!m_12)
        hbAssertFailed(88, "CPBluetoothFactory.cpp");
    return m_12;
}

int CPBluetoothFactory::vf14()
{
    if (!m_16)
        hbAssertFailed(95, "CPBluetoothFactory.cpp");
    return m_16;
}

int CPBluetoothFactory::vf18()
{
    if (!m_20)
        hbAssertFailed(102, "CPBluetoothFactory.cpp");
    return m_20;
}

int CVCardParser::handleHandleProperty(const CVCardProperty *vCardProperty)
{
    if (!this)
        return 2;
    return handleProperty(vCardProperty);
}

void CBluetoothSessionMethod210LogFuncMethodUnclassified::vf88(CBluetoothSessionMethod210LogFuncMethodUnclassifiedData *value)
{
    if (value)
        vf4c(value->m_4);
}
