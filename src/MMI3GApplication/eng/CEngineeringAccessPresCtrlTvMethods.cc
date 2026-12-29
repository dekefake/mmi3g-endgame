/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHTVTunerNotificationEvent;
class CSPHTVTunerProxy;

class CSPHTVTunerListener {
public:
    int m_0;
};

class CEngineeringAccessPresCtrlTv {
public:
    void registerNotifications() __asm__("FUN_08945148");
    void processEvent(const CSPHTVTunerNotificationEvent &event) __asm__("FUN_08945b04");

private:
    int m_0[25];
    CSPHTVTunerListener m_100;
    int m_104[3];
    CSPHTVTunerProxy *m_116;
};

class CSPHTVTunerProxy {
public:
    void requestNotification(unsigned id, CSPHTVTunerListener *listener) __asm__("FUN_091c0f94");
};

void CEngineeringAccessPresCtrlTv::registerNotifications()
{
    m_116->requestNotification(-1073741824, &m_100);
    m_116->requestNotification(-1073741823, &m_100);
    m_116->requestNotification(-1073741822, &m_100);
    m_116->requestNotification(-1073741821, &m_100);
    m_116->requestNotification(-1073741820, &m_100);
    m_116->requestNotification(-1073741819, &m_100);
    m_116->requestNotification(-1073741818, &m_100);
    m_116->requestNotification(-1073741817, &m_100);
    m_116->requestNotification(-1073741816, &m_100);
    m_116->requestNotification(-1073741815, &m_100);
    m_116->requestNotification(-1073741814, &m_100);
    m_116->requestNotification(-1073741813, &m_100);
}

void CEngineeringAccessPresCtrlTv::processEvent(const CSPHTVTunerNotificationEvent &event)
{
}
