/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNavExDevicePositioningData;

class CHBMOSTPropertyListener {
public:
    int m_0;
};

class CHBNetworkMasterProperty {
public:
    void registerClient(CHBMOSTPropertyListener *client) __asm__("FUN_08099e90");

    int m_0;
};

class CNavExDevicePositioning {
public:
    void registerClients() __asm__("FUN_08e24454");

private:
    int m_0;
    CHBMOSTPropertyListener m_4;
    int m_8[41];
    SNavExDevicePositioningData *m_172;
};

class SNavExDevicePositioningData {
public:
    int m_0[3903];
    CHBNetworkMasterProperty m_15612;
};

void CNavExDevicePositioning::registerClients()
{
    m_172->m_15612.registerClient(&m_4);
}
