/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNavExDeviceLocationInputData;

class CHBMOSTPropertyListener {
public:
    int m_0;
};

class CHBNetworkMasterProperty {
public:
    void registerClient(CHBMOSTPropertyListener *client) __asm__("FUN_08099e90");

    int m_0;
};

class CNavExDeviceLocationInput {
public:
    void registerClients() __asm__("FUN_08e25fe0");

private:
    int m_0;
    CHBMOSTPropertyListener m_4;
    int m_8[41];
    SNavExDeviceLocationInputData *m_172;
};

class SNavExDeviceLocationInputData {
public:
    int m_0[4374];
    CHBNetworkMasterProperty m_17496;
    int m_17500[112];
    CHBNetworkMasterProperty m_17948;
    int m_17952[128];
    CHBNetworkMasterProperty m_18464;
    int m_18468[111];
    CHBNetworkMasterProperty m_18912;
    int m_18916[122];
    CHBNetworkMasterProperty m_19404;
    int m_19408[140];
    CHBNetworkMasterProperty m_19968;
    int m_19972[140];
    CHBNetworkMasterProperty m_20532;
    int m_20536[5776];
    CHBNetworkMasterProperty m_43640;
    int m_43644[140];
    CHBNetworkMasterProperty m_44204;
};

void CNavExDeviceLocationInput::registerClients()
{
    m_172->m_17496.registerClient(&m_4);
    m_172->m_17948.registerClient(&m_4);
    m_172->m_18464.registerClient(&m_4);
    m_172->m_18912.registerClient(&m_4);
    m_172->m_19404.registerClient(&m_4);
    m_172->m_19968.registerClient(&m_4);
    m_172->m_20532.registerClient(&m_4);
    m_172->m_43640.registerClient(&m_4);
    m_172->m_44204.registerClient(&m_4);
}
