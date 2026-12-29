/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRBLogDevCtrlSoftwareDownload;
class SNavDeviceIntersectionZoomCtrlData;

class CHBNetworkMasterProperty {
public:
    void registerClient(CRBLogDevCtrlSoftwareDownload *client) __asm__("FUN_08099e90");

    int m_0;
};

class CRBLogDevCtrlSoftwareDownload {
public:
    int m_0;
};

class CNavDeviceIntersectionZoomCtrl {
public:
    void doOnConnected() __asm__("FUN_081c30cc");

private:
    int m_0[32];
    CRBLogDevCtrlSoftwareDownload m_128;
    int m_132[8];
    SNavDeviceIntersectionZoomCtrlData *m_164;
};

class SNavDeviceIntersectionZoomCtrlData {
public:
    int m_0[11234];
    CHBNetworkMasterProperty m_44936;
    int m_44940[331];
    CHBNetworkMasterProperty m_46264;
    int m_46268[177];
    CHBNetworkMasterProperty m_46976;
};

void CNavDeviceIntersectionZoomCtrl::doOnConnected()
{
    m_164->m_44936.registerClient(&m_128);
    m_164->m_46264.registerClient(&m_128);
    m_164->m_46976.registerClient(&m_128);
}
