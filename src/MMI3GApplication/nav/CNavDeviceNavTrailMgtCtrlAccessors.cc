/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRBLogDevCtrlSoftwareDownload;
class SNavDeviceNavTrailMgtCtrlData;

class CHBNetworkMasterProperty {
public:
    void registerClient(CRBLogDevCtrlSoftwareDownload *client) __asm__("FUN_08099e90");

    int m_0;
};

class CRBLogDevCtrlSoftwareDownload {
public:
    int m_0;
};

class CNavDeviceNavTrailMgtCtrl {
public:
    void doOnConnected() __asm__("FUN_081c4e90");

private:
    int m_0[32];
    CRBLogDevCtrlSoftwareDownload m_128;
    int m_132[8];
    SNavDeviceNavTrailMgtCtrlData *m_164;
};

class SNavDeviceNavTrailMgtCtrlData {
public:
    int m_0[15323];
    CHBNetworkMasterProperty m_61292;
    int m_61296[100];
    CHBNetworkMasterProperty m_61696;
    int m_61700[140];
    CHBNetworkMasterProperty m_62260;
    int m_62264[122];
    CHBNetworkMasterProperty m_62752;
    int m_62756[111];
    CHBNetworkMasterProperty m_63200;
};

void CNavDeviceNavTrailMgtCtrl::doOnConnected()
{
    m_164->m_61292.registerClient(&m_128);
    m_164->m_61696.registerClient(&m_128);
    m_164->m_62260.registerClient(&m_128);
    m_164->m_62752.registerClient(&m_128);
    m_164->m_63200.registerClient(&m_128);
}
