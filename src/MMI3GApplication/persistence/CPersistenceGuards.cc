/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 */
void *operator new(unsigned size) throw();

class CGPersistenceHelper;
class CGPersistenceHelperItem;
class CHBTimer;
class CIOCPresCtrlGW;
class CIOCPresCtrlOnOff;
class CIRCPresCtrl;
class CIRCPresCtrlItem;
class CPersistencyDataSetStreamsBase;
class CPersistencyDataSetStreamsBaseItem;
class CPersistencyDataSetStreamsBaseValue;
class CPersistencyRegistration;
class CPersistencyRegistrationItem;
class CPersistencyResponse;

class CPersistencyRegistration {
public:
    void sendResponse(const CPersistencyResponse &response) __asm__("FUN_085166fc");
    int hasPendingJobs() __asm__("FUN_08516780");

    int m_0[7];
    CPersistencyRegistrationItem *m_28;
};

class CPersistencyRegistrationItem {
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
    virtual void vf4c();
    virtual int vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
};

class CPersistencyDataSetStreamsBaseValue {
public:
    int m_0[2];
};

class CPersistencyDataSetStreamsBaseItem {
public:
    CPersistencyDataSetStreamsBaseValue m_0;
};

class CPersistencyDataSetStreamsBase {
public:
    void value() __asm__("FUN_0851fb68");

    CPersistencyDataSetStreamsBaseValue m_0;
};

class CIRCPresCtrl {
public:
    void requestTriggers() __asm__("FUN_088f78ec");
    void releaseTriggers() __asm__("FUN_088f7918");

    int m_0[9];
    int m_36;
    int m_40[5];
    CIRCPresCtrlItem *m_60;
};

class CIRCPresCtrlItem {
public:
    void doRequestTriggers(int, int *) __asm__("FUN_0917e3a4");
    void doReleaseTriggers(int *) __asm__("FUN_0917e3cc");
};

class CIOCPresCtrlGW {
public:
    void startTimer(int milliseconds) __asm__("FUN_089080d4");
    void stop() __asm__("FUN_089080fc");

    int m_0[33];
    CHBTimer *m_132;
};

class CHBTimer {
public:
    void stop() __asm__("FUN_08094a38");
    void start(int milliseconds, int isSingleShot) __asm__("FUN_08094afc");
};

class CIOCPresCtrlOnOff {
public:
    void startTimer(int milliseconds) __asm__("FUN_08909d60");
    void stop() __asm__("FUN_08909d88");

    int m_0[33];
    CHBTimer *m_132;
};

class CGPersistenceHelper {
public:
    void vf2c() __asm__("FUN_08da94dc");

    int m_0[11];
    CGPersistenceHelperItem *m_44;
};

class CGPersistenceHelperItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
};

void CPersistencyRegistration::sendResponse(const CPersistencyResponse &response)
{
    if (m_28)
        m_28->vf70();
}

int CPersistencyRegistration::hasPendingJobs()
{
    if (!m_28)
        return 0;
    return m_28->vf50() > 0;
}

void CPersistencyDataSetStreamsBase::value()
{
    CPersistencyDataSetStreamsBaseItem *object = new CPersistencyDataSetStreamsBaseItem;
    if (object)
        object->m_0 = m_0;
}

void CIRCPresCtrl::requestTriggers()
{
    if (m_60)
        m_60->doRequestTriggers(-1073741824, &m_36);
}

void CIRCPresCtrl::releaseTriggers()
{
    if (m_60)
        m_60->doReleaseTriggers(&m_36);
}

void CIOCPresCtrlGW::startTimer(int milliseconds)
{
    if (milliseconds)
        m_132->start(milliseconds, -1);
}

void CIOCPresCtrlGW::stop()
{
    if (m_132)
        m_132->stop();
}

void CIOCPresCtrlOnOff::startTimer(int milliseconds)
{
    if (milliseconds)
        m_132->start(milliseconds, -1);
}

void CIOCPresCtrlOnOff::stop()
{
    if (m_132)
        m_132->stop();
}

void CGPersistenceHelper::vf2c()
{
    if (m_44)
        m_44->vf1c();
}
