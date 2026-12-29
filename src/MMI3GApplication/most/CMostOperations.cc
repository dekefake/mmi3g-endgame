/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x093d7f3c */
class CGNavDevFieldMask;
class CHBFunctionDestroyArrayWindow;
class CHBFunctionDestroyArrayWindowData;
class CHBLogFuncNotificationCheck;
class CHBMutexPair;
class CHBParameter;
class CHBParameterList;
class CJobTable;
class CWindowController;
class CWindowControllerResult;
class CWindowControllerResult2;
class CWindowRequestEvent;

class CHBMutexPair {
public:
    void release() __asm__("FUN_08095ec8");
};

class CGNavDevFieldMask {
public:
    void mark(int index) __asm__("FUN_0809b566");
};

class CHBLogFuncNotificationCheck {
public:
    bool mark() __asm__("FUN_08c80fb8");
    int doMark(int *) __asm__("FUN_08c5d47c");

    int m_0[97];
    CGNavDevFieldMask m_388;
    int m_392[8];
    int m_424;
};

class CJobTable {
public:
    int isIdle() __asm__("FUN_09043ed4");
    unsigned allocatedQuantity() __asm__("FUN_09043e10");
    unsigned totalQuantity() __asm__("FUN_09043e80");
};

class CWindowController {
public:
    void send(CWindowRequestEvent *event) __asm__("FUN_0923b590");

    int m_0[129];
    int m_516;
};

class CWindowRequestEvent {
public:
    CWindowControllerResult2 *doSend() __asm__("FUN_0923b558");
};

class CWindowControllerResult {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    int m_4;
};

class CHBParameterList {
public:
    CHBParameter *at(int index) __asm__("FUN_0809e138");
};

class CHBFunctionDestroyArrayWindowData {
public:
    int m_0;
    CHBParameterList m_4;
};

class CHBParameter {
public:
    void initialize() __asm__("FUN_0809e5c4");
};

class CHBFunctionDestroyArrayWindow {
public:
    void vf80(CHBFunctionDestroyArrayWindowData *value) __asm__("FUN_092418b0");
};

class CWindowControllerResult2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    int m_4;
};

int pthread_mutex_destroy(CHBMutexPair *) __asm__("FUN_0804c6c8");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");

void CHBMutexPair::release()
{
    if (pthread_mutex_destroy(this))
        hbAssertFailed(68, "HBMutexAccessQNX.cpp");
}

bool CHBLogFuncNotificationCheck::mark()
{
    bool result = false;
    m_388.mark(0);
    if (doMark(&m_424))
        result = true;
    return result;
}

int CJobTable::isIdle()
{
    unsigned value = allocatedQuantity();
    return value == totalQuantity();
}

void CWindowController::send(CWindowRequestEvent *event)
{
    if (m_516) {
        CWindowControllerResult2 *object = event->doSend();
        object->m_4 = m_516;
        object->vf0c();
    }
}

void CHBFunctionDestroyArrayWindow::vf80(CHBFunctionDestroyArrayWindowData *value)
{
    if (value)
        value->m_4.at(0)->initialize();
}
