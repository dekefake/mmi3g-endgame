/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNavExDeviceRouteGuidanceData;

class CHBMOSTPropertyListener {
public:
    int m_0;
};

class CHBNetworkMasterProperty {
public:
    void registerClient(CHBMOSTPropertyListener *client) __asm__("FUN_08099e90");

    int m_0;
};

class CNavExDeviceRouteGuidance {
public:
    void registerClients() __asm__("FUN_08e22c8c");

private:
    int m_0;
    CHBMOSTPropertyListener m_4;
    int m_8[41];
    SNavExDeviceRouteGuidanceData *m_172;
};

class SNavExDeviceRouteGuidanceData {
public:
    int m_0[11922];
    CHBNetworkMasterProperty m_47688;
    int m_47692[6494];
    CHBNetworkMasterProperty m_73668;
};

void CNavExDeviceRouteGuidance::registerClients()
{
    m_172->m_47688.registerClient(&m_4);
    m_172->m_73668.registerClient(&m_4);
}
