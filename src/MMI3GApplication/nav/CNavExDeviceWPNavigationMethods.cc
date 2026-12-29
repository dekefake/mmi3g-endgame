/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNavExDeviceWPNavigationData;

class CHBMOSTPropertyListener {
public:
    int m_0;
};

class CHBNetworkMasterProperty {
public:
    void registerClient(CHBMOSTPropertyListener *client) __asm__("FUN_08099e90");

    int m_0;
};

class CNavExDeviceWPNavigation {
public:
    void registerClients() __asm__("FUN_08e2051c");

private:
    int m_0;
    CHBMOSTPropertyListener m_4;
    int m_8[41];
    SNavExDeviceWPNavigationData *m_172;
};

class SNavExDeviceWPNavigationData {
public:
    int m_0[12447];
    CHBNetworkMasterProperty m_49788;
};

void CNavExDeviceWPNavigation::registerClients()
{
    m_172->m_49788.registerClient(&m_4);
}
