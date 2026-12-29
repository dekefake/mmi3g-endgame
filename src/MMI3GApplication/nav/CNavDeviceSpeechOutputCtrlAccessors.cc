/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRBLogDevCtrlSoftwareDownload;
class SNavDeviceSpeechOutputCtrlData;

class CHBNetworkMasterProperty {
public:
    void registerClient(CRBLogDevCtrlSoftwareDownload *client) __asm__("FUN_08099e90");

    int m_0;
};

class CRBLogDevCtrlSoftwareDownload {
public:
    int m_0;
};

class CNavDeviceSpeechOutputCtrl {
public:
    void doOnConnected() __asm__("FUN_081bbf8c");

private:
    int m_0[32];
    CRBLogDevCtrlSoftwareDownload m_128;
    int m_132[8];
    SNavDeviceSpeechOutputCtrlData *m_164;
};

class SNavDeviceSpeechOutputCtrlData {
public:
    int m_0[10126];
    CHBNetworkMasterProperty m_40504;
    int m_40508[106];
    CHBNetworkMasterProperty m_40932;
    int m_40936[117];
    CHBNetworkMasterProperty m_41404;
    int m_41408[94];
    CHBNetworkMasterProperty m_41784;
    int m_41788[9254];
    CHBNetworkMasterProperty m_78804;
    int m_78808[118];
    CHBNetworkMasterProperty m_79280;
};

void CNavDeviceSpeechOutputCtrl::doOnConnected()
{
    m_164->m_40504.registerClient(&m_128);
    m_164->m_40932.registerClient(&m_128);
    m_164->m_41404.registerClient(&m_128);
    m_164->m_41784.registerClient(&m_128);
    m_164->m_78804.registerClient(&m_128);
    m_164->m_79280.registerClient(&m_128);
}
