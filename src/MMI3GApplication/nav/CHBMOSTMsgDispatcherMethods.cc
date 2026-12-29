/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMOSTServiceAddressList;
class CHBServiceStatusEvent;

class CGPacketizerHandler {
public:
    void processEvent(const CHBServiceStatusEvent &event) __asm__("FUN_08de0968");

    int m_0;
};

class CHBMOSTDispatchDataBase {
public:
    void removeServices(const CHBMOSTServiceAddressList &services) __asm__("FUN_08de3810");
    void removeExternalServices() __asm__("FUN_08de3894");

    int m_0;
};

class CHBMOSTMsgDispatcher {
public:
    void processEvent(const CHBServiceStatusEvent &event) __asm__("FUN_08ddac84");
    void removeAll() __asm__("FUN_08ddaca0");
    void removeServices(const CHBMOSTServiceAddressList &services) __asm__("FUN_08ddacb8");

private:
    int m_0[21];
    CHBMOSTDispatchDataBase m_84;
    int m_88[13];
    CGPacketizerHandler m_140;
};

void CHBMOSTMsgDispatcher::processEvent(const CHBServiceStatusEvent &event)
{
    m_140.processEvent(event);
}

void CHBMOSTMsgDispatcher::removeAll()
{
    m_84.removeExternalServices();
}

void CHBMOSTMsgDispatcher::removeServices(const CHBMOSTServiceAddressList &services)
{
    m_84.removeServices(services);
}
