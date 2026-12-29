/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRBLogDevCtrlSoftwareDownload;
class SNavDeviceWPNavigationCtrlData;

class CHBNetworkMasterProperty {
public:
    void registerClient(CRBLogDevCtrlSoftwareDownload *client) __asm__("FUN_08099e90");

    int m_0;
};

class CRBLogDevCtrlSoftwareDownload {
public:
    int m_0;
};

class CNavDeviceWPNavigationCtrl {
public:
    void doOnConnected() __asm__("FUN_081c5c28");

private:
    int m_0[32];
    CRBLogDevCtrlSoftwareDownload m_128;
    int m_132[8];
    SNavDeviceWPNavigationCtrlData *m_164;
};

class SNavDeviceWPNavigationCtrlData {
public:
    int m_0[12447];
    CHBNetworkMasterProperty m_49788;
    int m_49792[146];
    CHBNetworkMasterProperty m_50376;
    int m_50380[105];
    CHBNetworkMasterProperty m_50800;
    int m_50804[129];
    CHBNetworkMasterProperty m_51320;
    int m_51324[112];
    CHBNetworkMasterProperty m_51772;
    int m_51776[130];
    CHBNetworkMasterProperty m_52296;
    int m_52300[106];
    CHBNetworkMasterProperty m_52724;
    int m_52728[282];
    CHBNetworkMasterProperty m_53856;
    int m_53860[100];
    CHBNetworkMasterProperty m_54260;
    int m_54264[94];
    CHBNetworkMasterProperty m_54640;
    int m_54644[99];
    CHBNetworkMasterProperty m_55040;
    int m_55044[106];
    CHBNetworkMasterProperty m_55468;
    int m_55472[106];
    CHBNetworkMasterProperty m_55896;
    int m_55900[99];
    CHBNetworkMasterProperty m_56296;
    int m_56300[99];
    CHBNetworkMasterProperty m_56696;
    int m_56700[94];
    CHBNetworkMasterProperty m_57076;
    int m_57080[111];
    CHBNetworkMasterProperty m_57524;
    int m_57528[111];
    CHBNetworkMasterProperty m_57972;
    int m_57976[112];
    CHBNetworkMasterProperty m_58424;
    int m_58428[112];
    CHBNetworkMasterProperty m_58876;
    int m_58880[141];
    CHBNetworkMasterProperty m_59444;
    int m_59448[242];
    CHBNetworkMasterProperty m_60416;
    int m_60420[117];
    CHBNetworkMasterProperty m_60888;
};

void CNavDeviceWPNavigationCtrl::doOnConnected()
{
    m_164->m_49788.registerClient(&m_128);
    m_164->m_50376.registerClient(&m_128);
    m_164->m_50800.registerClient(&m_128);
    m_164->m_51320.registerClient(&m_128);
    m_164->m_51772.registerClient(&m_128);
    m_164->m_52296.registerClient(&m_128);
    m_164->m_52724.registerClient(&m_128);
    m_164->m_53856.registerClient(&m_128);
    m_164->m_54260.registerClient(&m_128);
    m_164->m_54640.registerClient(&m_128);
    m_164->m_55040.registerClient(&m_128);
    m_164->m_55468.registerClient(&m_128);
    m_164->m_55896.registerClient(&m_128);
    m_164->m_56296.registerClient(&m_128);
    m_164->m_56696.registerClient(&m_128);
    m_164->m_57076.registerClient(&m_128);
    m_164->m_57524.registerClient(&m_128);
    m_164->m_57972.registerClient(&m_128);
    m_164->m_58424.registerClient(&m_128);
    m_164->m_58876.registerClient(&m_128);
    m_164->m_59444.registerClient(&m_128);
    m_164->m_60416.registerClient(&m_128);
    m_164->m_60888.registerClient(&m_128);
}
