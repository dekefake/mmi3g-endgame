/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNavExDeviceMapRouteDisplayData;

class CHBMOSTPropertyListener {
public:
    int m_0;
};

class CHBNetworkMasterProperty {
public:
    void registerClient(CHBMOSTPropertyListener *client) __asm__("FUN_08099e90");

    int m_0;
};

class CNavExDeviceMapRouteDisplay {
public:
    void registerClients() __asm__("FUN_08e248e8");

private:
    int m_0;
    CHBMOSTPropertyListener m_4;
    int m_8[41];
    SNavExDeviceMapRouteDisplayData *m_172;
};

class SNavExDeviceMapRouteDisplayData {
public:
    int m_0[17614];
    CHBNetworkMasterProperty m_70456;
};

void CNavExDeviceMapRouteDisplay::registerClients()
{
    m_172->m_70456.registerClient(&m_4);
}
