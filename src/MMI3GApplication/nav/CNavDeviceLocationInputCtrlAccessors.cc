/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRBLogDevCtrlSoftwareDownload;
class SNavDeviceLocationInputCtrlData;

class CHBNetworkMasterProperty {
public:
    void registerClient(CRBLogDevCtrlSoftwareDownload *client) __asm__("FUN_08099e90");

    int m_0;
};

class CRBLogDevCtrlSoftwareDownload {
public:
    int m_0;
};

class CNavDeviceLocationInputCtrl {
public:
    void doOnConnected() __asm__("FUN_081c160c");

private:
    int m_0[32];
    CRBLogDevCtrlSoftwareDownload m_128;
    int m_132[8];
    SNavDeviceLocationInputCtrlData *m_164;
};

class SNavDeviceLocationInputCtrlData {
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
    int m_20536[128];
    CHBNetworkMasterProperty m_21048;
    int m_21052[5647];
    CHBNetworkMasterProperty m_43640;
    int m_43644[140];
    CHBNetworkMasterProperty m_44204;
    int m_44208[6097];
    CHBNetworkMasterProperty m_68596;
    int m_68600[117];
    CHBNetworkMasterProperty m_69068;
    int m_69072[100];
    CHBNetworkMasterProperty m_69472;
    int m_69476[122];
    CHBNetworkMasterProperty m_69964;
};

void CNavDeviceLocationInputCtrl::doOnConnected()
{
    m_164->m_17496.registerClient(&m_128);
    m_164->m_17948.registerClient(&m_128);
    m_164->m_18464.registerClient(&m_128);
    m_164->m_18912.registerClient(&m_128);
    m_164->m_19404.registerClient(&m_128);
    m_164->m_19968.registerClient(&m_128);
    m_164->m_20532.registerClient(&m_128);
    m_164->m_43640.registerClient(&m_128);
    m_164->m_44204.registerClient(&m_128);
    m_164->m_21048.registerClient(&m_128);
    m_164->m_68596.registerClient(&m_128);
    m_164->m_69068.registerClient(&m_128);
    m_164->m_69472.registerClient(&m_128);
    m_164->m_69964.registerClient(&m_128);
}
