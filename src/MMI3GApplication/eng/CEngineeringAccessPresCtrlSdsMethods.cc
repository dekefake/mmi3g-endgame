/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHPersistenceProxy;

class CDiagnoseSpeechListener {
public:
    int m_0;
};

class CDiagnoseSpeechProxy {
public:
    void requestNotification(unsigned id, CDiagnoseSpeechListener *listener) __asm__("FUN_09085008");
    void removeNotification(CDiagnoseSpeechListener *listener) __asm__("FUN_09085030");
};

class CSPHPersistenceListener {
public:
    int m_0;
};

class CEngineeringAccessPresCtrlSds {
public:
    void registerNotifications() __asm__("FUN_0893568c");
    void unregisterNotifications() __asm__("FUN_0893576c");

private:
    int m_0[25];
    CSPHPersistenceListener m_100;
    int m_104[3];
    CDiagnoseSpeechListener m_116;
    int m_120[3];
    CSPHPersistenceProxy *m_132;
    CDiagnoseSpeechProxy *m_136;
};

class CSPHPersistenceProxy {
public:
    void addListener(int mask, CSPHPersistenceListener *listener) __asm__("FUN_087195f0");
    void removeListener(CSPHPersistenceListener *listener) __asm__("FUN_08719618");
};

void CEngineeringAccessPresCtrlSds::registerNotifications()
{
    m_136->requestNotification(-1073741822, &m_116);
    m_136->requestNotification(-1073741818, &m_116);
    m_136->requestNotification(-1073741816, &m_116);
    m_136->requestNotification(-1073741824, &m_116);
    m_136->requestNotification(-1073741823, &m_116);
    m_136->requestNotification(-1073741821, &m_116);
    m_136->requestNotification(-1073741820, &m_116);
    m_136->requestNotification(-1073741819, &m_116);
    m_136->requestNotification(-1073741817, &m_116);
    m_136->requestNotification(-1073741815, &m_116);
    m_136->requestNotification(-1073741814, &m_116);
    m_136->requestNotification(-1073741813, &m_116);
    m_132->addListener(-2147483645, &m_100);
    m_132->addListener(-2147483641, &m_100);
}

void CEngineeringAccessPresCtrlSds::unregisterNotifications()
{
    m_132->removeListener(&m_100);
    m_136->removeNotification(&m_116);
}
