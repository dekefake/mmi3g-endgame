/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMOSTServiceBroker;

class CGNetworkMasterBrokerListener {
public:
    int m_0;
};

class CEngineeringAccessPresCtrlMost {
public:
    void request(int id, CGNetworkMasterBrokerListener *listener) __asm__("FUN_08929f84");

private:
    int m_0[25];
    CGNetworkMasterBrokerListener m_100;
    int m_104[7];
    CHBMOSTServiceBroker *m_132;
};

class CHBMOSTServiceBroker {
public:
    void request(int id, CGNetworkMasterBrokerListener *listener) __asm__("FUN_0808a094");
};

void CEngineeringAccessPresCtrlMost::request(int id, CGNetworkMasterBrokerListener *listener)
{
    m_132->request(-1073741820, &m_100);
}
