/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z11hbGetBrokerPKc=0x08089fc0 _ZN17CHBMOSTDispatcherC1ER14CHBLogDevAdminR17CHBMOSTDeviceMaps=0x0808c7ec _ZN18CHBMOSTServiceListC1Ei=0x080631a4 _ZN20CHBMOSTServiceBroker16requestAttributeEjP24CHBServiceStatusListener=0x0808a094 _ZN24CHBServiceStatusListenerC2Ev=0x0808adb8 _ZN25CHBMOSTServiceAddressListC1Ei=0x0808c6c4 _ZTV17CHBMOSTDispatcher=0x093d733c */
#pragma interface

class CHBLogDevAdmin;
class CHBMOSTDeviceMaps;

class CHBServiceStatusListener {
public:
    CHBServiceStatusListener();
    virtual void onServiceStatus();

private:
    int m_4[3];
};

class CHBMOSTServiceList {
public:
    CHBMOSTServiceList(int capacity);

private:
    int m_0[8];
};

class CHBMOSTServiceAddressList {
public:
    CHBMOSTServiceAddressList(int capacity);

private:
    int m_0[6];
};

class CHBMOSTServiceBroker {
public:
    void requestAttribute(unsigned attribute, CHBServiceStatusListener *listener);

    int m_0[25];
    int m_available[74];
    int m_services[12];
    int m_availableState;
    int m_448[5];
    int m_servicesState;
};

CHBMOSTServiceBroker *hbGetBroker(const char *name);

extern const char serviceBrokerName[] __asm__("s_093d7350");

class CHBMOSTDispatcher : public CHBServiceStatusListener {
public:
    CHBMOSTDispatcher(CHBLogDevAdmin &logDevAdmin, CHBMOSTDeviceMaps &deviceMaps);

private:
    int m_state;
    CHBMOSTServiceBroker *m_broker;
    CHBLogDevAdmin &m_logDevAdmin;
    CHBMOSTDeviceMaps &m_deviceMaps;
    CHBMOSTServiceList m_services;
    CHBMOSTServiceAddressList m_added;
    CHBMOSTServiceAddressList m_removed;
    int *m_availableList;
    int *m_serviceList;
};

CHBMOSTDispatcher::CHBMOSTDispatcher(CHBLogDevAdmin &logDevAdmin, CHBMOSTDeviceMaps &deviceMaps)
    : m_state(1), m_broker(hbGetBroker(serviceBrokerName)), m_logDevAdmin(logDevAdmin), m_deviceMaps(deviceMaps),
      m_services(0), m_added(4), m_removed(4)
{
    CHBMOSTServiceBroker *broker = m_broker;
    m_state = broker->m_availableState;
    m_availableList = broker->m_available;
    m_state = broker->m_servicesState;
    m_serviceList = broker->m_services;
    broker->requestAttribute(0xc0000000, this);
    m_broker->requestAttribute(0xc0000001, this);
    m_broker->requestAttribute(0xc0000006, this);
}
