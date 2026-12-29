/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMessage;
class CRBLogDevCtrlSoftwareDownload;
class SRBLogDevCtrlSoftwareDownloadData;

class CHBNetworkMasterProperty {
public:
    void registerClient(CRBLogDevCtrlSoftwareDownload *client) __asm__("FUN_08099e90");

    int m_0;
};

class CRBLogDevCtrlSoftwareDownload {
public:
    void subscribe() __asm__("FUN_0869a5a0");
    void onMessage(CHBMessage *message) __asm__("FUN_0869a72c");

private:
    int m_0[23];
    SRBLogDevCtrlSoftwareDownloadData *m_92;
};

class SRBLogDevCtrlSoftwareDownloadData {
public:
    int m_0[513];
    CHBNetworkMasterProperty m_2052;
};

void CRBLogDevCtrlSoftwareDownload::subscribe()
{
    m_92->m_2052.registerClient(this);
}

void CRBLogDevCtrlSoftwareDownload::onMessage(CHBMessage *message)
{
}
