/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNavExDeviceRouteData;

class CHBMOSTPropertyListener {
public:
    int m_0;
};

class CHBNetworkMasterProperty {
public:
    void registerClient(CHBMOSTPropertyListener *client) __asm__("FUN_08099e90");

    int m_0;
};

class CNavExDeviceRoute {
public:
    void registerClients() __asm__("FUN_08e23904");

private:
    int m_0;
    CHBMOSTPropertyListener m_4;
    int m_8[41];
    SNavExDeviceRouteData *m_172;
};

class SNavExDeviceRouteData {
public:
    int m_0[16783];
    CHBNetworkMasterProperty m_67132;
};

void CNavExDeviceRoute::registerClients()
{
    m_172->m_67132.registerClient(&m_4);
}
