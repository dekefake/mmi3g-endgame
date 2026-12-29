/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRBLogDevCtrlSoftwareDownload;
class SNavDevicePositioningCtrlData;

class CHBNetworkMasterProperty {
public:
    void registerClient(CRBLogDevCtrlSoftwareDownload *client) __asm__("FUN_08099e90");

    int m_0;
};

class CRBLogDevCtrlSoftwareDownload {
public:
    int m_0;
};

class CNavDevicePositioningCtrl {
public:
    void doOnConnected() __asm__("FUN_081c07b8");

private:
    int m_0[32];
    CRBLogDevCtrlSoftwareDownload m_128;
    int m_132[8];
    SNavDevicePositioningCtrlData *m_164;
};

class SNavDevicePositioningCtrlData {
public:
    int m_0[3790];
    CHBNetworkMasterProperty m_15160;
    int m_15164[112];
    CHBNetworkMasterProperty m_15612;
    int m_15616[105];
    CHBNetworkMasterProperty m_16036;
    int m_16040[275];
    CHBNetworkMasterProperty m_17140;
};

void CNavDevicePositioningCtrl::doOnConnected()
{
    m_164->m_15160.registerClient(&m_128);
    m_164->m_17140.registerClient(&m_128);
    m_164->m_15612.registerClient(&m_128);
    m_164->m_16036.registerClient(&m_128);
}
