/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNavExDeviceTrailManagementData;

class CHBMOSTPropertyListener {
public:
    int m_0;
};

class CHBNetworkMasterProperty {
public:
    void registerClient(CHBMOSTPropertyListener *client) __asm__("FUN_08099e90");

    int m_0;
};

class CNavExDeviceTrailManagement {
public:
    void registerClients() __asm__("FUN_08e20f70");

private:
    int m_0;
    CHBMOSTPropertyListener m_4;
    int m_8[41];
    SNavExDeviceTrailManagementData *m_172;
};

class SNavExDeviceTrailManagementData {
public:
    int m_0[15424];
    CHBNetworkMasterProperty m_61696;
    int m_61700[140];
    CHBNetworkMasterProperty m_62260;
    int m_62264[122];
    CHBNetworkMasterProperty m_62752;
    int m_62756[111];
    CHBNetworkMasterProperty m_63200;
};

void CNavExDeviceTrailManagement::registerClients()
{
    m_172->m_61696.registerClient(&m_4);
    m_172->m_62260.registerClient(&m_4);
    m_172->m_62752.registerClient(&m_4);
    m_172->m_63200.registerClient(&m_4);
}
