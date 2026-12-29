/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGDriveControlClientBaseBroker;
class CSGDriveControlProxy;
class CSPHPersistenceNotificationEvent;

class CSGDriveControlListener {
public:
    int m_0;
};

class CHBClient_0844aa00 {
public:
    int m_0;
};

class CEngineeringAccessPresCtrlMme {
public:
    void registerNotifications() __asm__("FUN_0892e204");
    void processEvent(const CSPHPersistenceNotificationEvent &event) __asm__("FUN_0892efd8");

private:
    int m_0[25];
    CSGDriveControlListener m_100;
    int m_104[3];
    CHBClient_0844aa00 m_116;
    int m_120[3];
    CSGDriveControlProxy *m_132;
    CSGDriveControlClientBaseBroker *m_136;
};

class CSGDriveControlClientBaseBroker {
public:
    void request(int id, CHBClient_0844aa00 *client) __asm__("FUN_0844a158");
};

class CSGDriveControlProxy {
public:
    void requestNotification(unsigned id, CSGDriveControlListener *listener) __asm__("FUN_0844cc74");
};

void CEngineeringAccessPresCtrlMme::registerNotifications()
{
    m_132->requestNotification(-1073741821, &m_100);
    m_136->request(-2147483648, &m_116);
}

void CEngineeringAccessPresCtrlMme::processEvent(const CSPHPersistenceNotificationEvent &event)
{
}
