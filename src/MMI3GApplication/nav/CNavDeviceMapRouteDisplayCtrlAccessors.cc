/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRBLogDevCtrlSoftwareDownload;
class SNavDeviceMapRouteDisplayCtrlData;

class CHBNetworkMasterProperty {
public:
    void registerClient(CRBLogDevCtrlSoftwareDownload *client) __asm__("FUN_08099e90");

    int m_0;
};

class CRBLogDevCtrlSoftwareDownload {
public:
    int m_0;
};

class CNavDeviceMapRouteDisplayCtrl {
public:
    void doOnConnected() __asm__("FUN_081c7b1c");

private:
    int m_0[32];
    CRBLogDevCtrlSoftwareDownload m_128;
    int m_132[8];
    SNavDeviceMapRouteDisplayCtrlData *m_164;
};

class SNavDeviceMapRouteDisplayCtrlData {
public:
    int m_0[17614];
    CHBNetworkMasterProperty m_70456;
    int m_70460[169];
    CHBNetworkMasterProperty m_71136;
};

void CNavDeviceMapRouteDisplayCtrl::doOnConnected()
{
    m_164->m_70456.registerClient(&m_128);
    m_164->m_71136.registerClient(&m_128);
}
