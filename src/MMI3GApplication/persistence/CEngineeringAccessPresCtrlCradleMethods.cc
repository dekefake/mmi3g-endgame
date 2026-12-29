/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSCradleDiagnoseProxy;
class CSPHPersistenceNotificationEvent;

class CSCradleDiagnoseListener {
public:
    int m_0;
};

class CEngineeringAccessPresCtrlCradle {
public:
    void registerNotifications() __asm__("FUN_08929a1c");
    void processEvent(const CSPHPersistenceNotificationEvent &event) __asm__("FUN_08929eb0");

private:
    int m_0[25];
    CSCradleDiagnoseListener m_100;
    int m_104[3];
    CSCradleDiagnoseProxy *m_116;
};

class CSCradleDiagnoseProxy {
public:
    void requestNotification(unsigned id, CSCradleDiagnoseListener *listener) __asm__("FUN_0919a684");
};

void CEngineeringAccessPresCtrlCradle::registerNotifications()
{
    m_116->requestNotification(-1073741824, &m_100);
    m_116->requestNotification(-1073741823, &m_100);
    m_116->requestNotification(-1073741822, &m_100);
    m_116->requestNotification(-1073741821, &m_100);
}

void CEngineeringAccessPresCtrlCradle::processEvent(const CSPHPersistenceNotificationEvent &event)
{
}
