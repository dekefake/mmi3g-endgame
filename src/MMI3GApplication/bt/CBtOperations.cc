/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21MostServiceBrokerItemC1Ev=0x080856d0 _Znwj=0x0807e738 */
void *operator new(unsigned size) throw();

class CBTConnectionEntries;
class CHBDmsSqlView;
class CHBTracer;
class CPBluetoothFactory;
class CPBluetoothFactoryItem;
class CPBluetoothFactoryItem2;
class CPBluetoothFactoryItem3;
class CRipFileFormat;
class CSGMicrophoneLevel;
class CSGMicrophoneStub;
class CVCardExchangePresCtrl;
class MostServiceBroker;
class MostServiceBrokerItem;

class CHBTracer {
public:
    bool handleLoadPersistent() __asm__("FUN_0807ad54");
    bool notifyReady() __asm__("FUN_0807ad7c");
    bool notifyClosed() __asm__("FUN_0807ada4");
    void notifyClosed2() __asm__("FUN_0807a71c");
    void notifyReady2() __asm__("FUN_0807a768");
    void loadPersistent() __asm__("FUN_0807a7bc");
};

class MostServiceBrokerItem {
public:
    MostServiceBrokerItem();
    void request(int id, bool start) __asm__("FUN_08089a1c");

    int m_0[7];
};

class MostServiceBroker {
public:
    bool create() __asm__("FUN_08085778");
};

class CPBluetoothFactory {
public:
    void release() __asm__("FUN_085d1274");

    int m_0[3];
    CPBluetoothFactoryItem3 *m_12;
    CPBluetoothFactoryItem2 *m_16;
    CPBluetoothFactoryItem *m_20;
};

class CPBluetoothFactoryItem {
public:
    virtual void vf00();
    virtual void vf04();
};

class CPBluetoothFactoryItem2 {
public:
    virtual void vf00();
    virtual void vf04();
};

class CPBluetoothFactoryItem3 {
public:
    virtual void vf00();
    virtual void vf04();
};

class CVCardExchangePresCtrl {
public:
    void valuesChanged(CHBDmsSqlView *view) __asm__("FUN_088a4524");
    void doValuesChanged() __asm__("FUN_088a3ff0");
    void importFileNameReceived() __asm__("FUN_088a43c4");
    void hashcodesReceived() __asm__("FUN_088a44e0");

    int m_0[170];
    CHBDmsSqlView *m_680;
    CHBDmsSqlView *m_684;
    CHBDmsSqlView *m_688;
};

class CRipFileFormat {
public:
    CBTConnectionEntries &operator=(const CSGMicrophoneLevel &entries) __asm__("FUN_08f73c12");
    bool operator==(const CSGMicrophoneLevel &other) const __asm__("FUN_08f73c3e");
};

class CSGMicrophoneStub {
public:
    void updateLevel(const CSGMicrophoneLevel &level) __asm__("FUN_08fb5944");
    void sendAttribute(unsigned id) __asm__("FUN_08fb57a0");

    int m_0[31];
    CRipFileFormat m_124;
    int m_128[7];
    int m_156;
};

CHBTracer *hbTracerIfRunning() __asm__("FUN_0807a444");
extern MostServiceBrokerItem *s_mostServiceBrokerValue __asm__("d_09a31878");

bool CHBTracer::handleLoadPersistent()
{
    CHBTracer *tracer = hbTracerIfRunning();
    if (tracer)
        tracer->loadPersistent();
    return false;
}

bool CHBTracer::notifyReady()
{
    CHBTracer *tracer = hbTracerIfRunning();
    if (tracer)
        tracer->notifyReady2();
    return false;
}

bool CHBTracer::notifyClosed()
{
    CHBTracer *tracer = hbTracerIfRunning();
    if (tracer)
        tracer->notifyClosed2();
    return false;
}

bool MostServiceBroker::create()
{
    if (!s_mostServiceBrokerValue)
        s_mostServiceBrokerValue = new MostServiceBrokerItem;
    if (s_mostServiceBrokerValue)
        s_mostServiceBrokerValue->request(-1073741824, true);
    return false;
}

void CPBluetoothFactory::release()
{
    if (m_20) {
        m_20->vf04();
        m_20 = 0;
    }
    if (m_16) {
        m_16->vf04();
        m_16 = 0;
    }
    if (m_12) {
        m_12->vf04();
        m_12 = 0;
    }
}

void CVCardExchangePresCtrl::valuesChanged(CHBDmsSqlView *view)
{
    if (view == m_680) {
        importFileNameReceived();
    } else if (view == m_684) {
        hashcodesReceived();
    } else if (view == m_688) {
        doValuesChanged();
    }
}

void CSGMicrophoneStub::updateLevel(const CSGMicrophoneLevel &level)
{
    if (m_156 != 2 || !m_124.operator==(level)) {
        m_124.operator=(level);
        sendAttribute(-1073741820);
    }
}
