/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNavExDeviceStatusControlData;

class CHBMOSTPropertyListener {
public:
    int m_0;
};

class CHBNetworkMasterProperty {
public:
    void registerClient(CHBMOSTPropertyListener *client) __asm__("FUN_08099e90");

    int m_0;
};

class CNavExDeviceStatusControl {
public:
    void registerClients() __asm__("FUN_08e21ed8");

private:
    int m_0;
    CHBMOSTPropertyListener m_4;
    int m_8[41];
    SNavExDeviceStatusControlData *m_172;
};

class SNavExDeviceStatusControlData {
public:
    int m_0[1561];
    CHBNetworkMasterProperty m_6244;
    int m_6248[206];
    CHBNetworkMasterProperty m_7072;
    int m_7076[1039];
    CHBNetworkMasterProperty m_11232;
    int m_11236[13097];
    CHBNetworkMasterProperty m_63624;
};

void CNavExDeviceStatusControl::registerClients()
{
    m_172->m_6244.registerClient(&m_4);
    m_172->m_7072.registerClient(&m_4);
    m_172->m_11232.registerClient(&m_4);
    m_172->m_63624.registerClient(&m_4);
}
