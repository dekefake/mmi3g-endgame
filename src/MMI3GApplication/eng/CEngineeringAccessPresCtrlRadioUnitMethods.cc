/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMOSTServiceBroker;
class CHBMOSTServiceBrokerNotificationEvent;

class CGNetworkMasterBrokerListener {
public:
    int m_0;
};

class CEngineeringAccessPresCtrlRadioUnit {
public:
    void registerNotifications() __asm__("FUN_08949b14");
    void processEvent(const CHBMOSTServiceBrokerNotificationEvent &event) __asm__("FUN_08949f70");

private:
    int m_0[29];
    CGNetworkMasterBrokerListener m_116;
    int m_120[4];
    CHBMOSTServiceBroker *m_136;
};

class CHBMOSTServiceBroker {
public:
    void request(int id, CGNetworkMasterBrokerListener *listener) __asm__("FUN_0808a094");
};

void CEngineeringAccessPresCtrlRadioUnit::registerNotifications()
{
    m_136->request(-1073741820, &m_116);
}

void CEngineeringAccessPresCtrlRadioUnit::processEvent(const CHBMOSTServiceBrokerNotificationEvent &event)
{
}
