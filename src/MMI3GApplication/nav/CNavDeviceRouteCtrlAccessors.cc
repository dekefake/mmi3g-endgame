/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRBLogDevCtrlSoftwareDownload;
class SNavDeviceRouteCtrlData;

class CHBNetworkMasterProperty {
public:
    void registerClient(CRBLogDevCtrlSoftwareDownload *client) __asm__("FUN_08099e90");

    int m_0;
};

class CRBLogDevCtrlSoftwareDownload {
public:
    int m_0;
};

class CNavDeviceRouteCtrl {
public:
    void doOnConnected() __asm__("FUN_081be420");

private:
    int m_0[32];
    CRBLogDevCtrlSoftwareDownload m_128;
    int m_132[8];
    SNavDeviceRouteCtrlData *m_164;
};

class SNavDeviceRouteCtrlData {
public:
    int m_0[5566];
    CHBNetworkMasterProperty m_22264;
    int m_22268[117];
    CHBNetworkMasterProperty m_22736;
    int m_22740[141];
    CHBNetworkMasterProperty m_23304;
    int m_23308[223];
    CHBNetworkMasterProperty m_24200;
    int m_24204[192];
    CHBNetworkMasterProperty m_24972;
    int m_24976[94];
    CHBNetworkMasterProperty m_25352;
    int m_25356[100];
    CHBNetworkMasterProperty m_25756;
    int m_25760[1377];
    CHBNetworkMasterProperty m_31268;
    int m_31272[353];
    CHBNetworkMasterProperty m_32684;
    int m_32688[206];
    CHBNetworkMasterProperty m_33512;
    int m_33516[100];
    CHBNetworkMasterProperty m_33916;
    int m_33920[265];
    CHBNetworkMasterProperty m_34980;
    int m_34984[8037];
    CHBNetworkMasterProperty m_67132;
    int m_67136[152];
    CHBNetworkMasterProperty m_67744;
    int m_67748[100];
    CHBNetworkMasterProperty m_68148;
    int m_68152[846];
    CHBNetworkMasterProperty m_71536;
    int m_71540[1591];
    CHBNetworkMasterProperty m_77904;
    int m_77908[456];
    CHBNetworkMasterProperty m_79732;
    int m_79736[106];
    CHBNetworkMasterProperty m_80160;
    int m_80164[122];
    CHBNetworkMasterProperty m_80652;
};

void CNavDeviceRouteCtrl::doOnConnected()
{
    m_164->m_22264.registerClient(&m_128);
    m_164->m_22736.registerClient(&m_128);
    m_164->m_24200.registerClient(&m_128);
    m_164->m_33512.registerClient(&m_128);
    m_164->m_33916.registerClient(&m_128);
    m_164->m_34980.registerClient(&m_128);
    m_164->m_23304.registerClient(&m_128);
    m_164->m_25756.registerClient(&m_128);
    m_164->m_67132.registerClient(&m_128);
    m_164->m_68148.registerClient(&m_128);
    m_164->m_67744.registerClient(&m_128);
    m_164->m_71536.registerClient(&m_128);
    m_164->m_24972.registerClient(&m_128);
    m_164->m_25352.registerClient(&m_128);
    m_164->m_31268.registerClient(&m_128);
    m_164->m_32684.registerClient(&m_128);
    m_164->m_77904.registerClient(&m_128);
    m_164->m_79732.registerClient(&m_128);
    m_164->m_80652.registerClient(&m_128);
    m_164->m_80160.registerClient(&m_128);
}
