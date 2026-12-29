/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDmsTxBase;
class CDmsTxBaseItem;
class CDmsTxBaseItem2;
class CDvdZoneListener;
class CFolderQueryQueue;
class CFolderQueryQueueItem;
class CGDriveIf;
class CGMediaDetectorDevCtrl;
class CHBJob;
class CHddManager;
class CHydraPool;
class CMmeHddClient;
class CNameDatabase;
class CPDSyncCountEntriesTr;
class CPMMEDirectedSyncDetailTr;
class CPMMEDirectedSyncDetailTrItem;
class CPMMEMediaRecorderPresCtrl;
class CPMMEPlayerDBLCtrlPair;
class CPMMEPlayerDBLCtrlPairItem;
class CPMMEPlayerPresCtrl;
class CPMediaListDrive;
class CPlaybackDms;
class CSGDriveControlProxy;
class CSPDiagDVDTestStub;
class CSPUSBSDCStub;
class CSecDriver;
class MediaListList;

class CHydraPool {
public:
    static void release(CNameDatabase *address) __asm__("FUN_080b6ffc");
};

class CSecDriver {
public:
    void waitForLanguage() __asm__("FUN_08301eec");
};

class CGMediaDetectorDevCtrl {
public:
    void stopWorker() __asm__("FUN_083d0808");

    int m_0[56];
    unsigned short m_224;
};

class CMmeHddClient {
public:
    void initialize() __asm__("FUN_083e1c34");
    void deinitialize() __asm__("FUN_083e1c60");

    int m_0[5];
    CHddManager *m_20;
};

class CHddManager {
public:
    void notify(unsigned id, CMmeHddClient *listener) __asm__("FUN_0852bd30");
    void doDeinitialize(int, CMmeHddClient *) __asm__("FUN_0852bd44");
};

class CPlaybackDms {
public:
    void vf10(int value) __asm__("FUN_0840781c");
    void doUpdate() __asm__("FUN_084077a8");

    int m_0[15];
    int m_60;
};

class CGDriveIf {
public:
    void vf28(int value) __asm__("FUN_0844c4f8");
    void notifyAttribute(unsigned id) __asm__("FUN_0844c26c");

    int m_0[55];
    int m_220;
    int m_224[6];
    int m_248;
};

class CDvdZoneListener {
public:
    void vf3c(int value) __asm__("FUN_0845852c");
    void notifyAttribute(unsigned id) __asm__("FUN_0845800c");

    int m_0[64];
    int m_256;
    int m_260[13];
    int m_312;
};

class CSPDiagDVDTestStub {
public:
    void setBlockCount(int value) __asm__("FUN_085f1a1c");
    void sendAttribute(unsigned id) __asm__("FUN_085f1708");

    int m_0[31];
    unsigned short m_124;
    char m_126[2];
    int m_128[6];
    int m_152;
};

class CPMMEMediaRecorderPresCtrl {
public:
    void doCheck(MediaListList *) __asm__("FUN_08777760");
};

class MediaListList {
public:
    bool check() __asm__("FUN_08777820");
};

class CPMMEPlayerPresCtrl {
public:
    bool check() __asm__("FUN_08780680");
    void doCheck(CPMMEPlayerPresCtrl *) __asm__("FUN_087805bc");
};

class CPMediaListDrive {
public:
    void enable(unsigned id) __asm__("FUN_0879d1c4");
    void removeNotification(int value) __asm__("FUN_0879d1e8");
    void disable() __asm__("FUN_0879d20c");

    int m_0[5];
    CSGDriveControlProxy *m_20;
};

class CSGDriveControlProxy {
public:
    void requestNotification(unsigned id, CPMediaListDrive *listener) __asm__("FUN_0844cc74");
    void removeNotification(unsigned id, CPMediaListDrive *listener) __asm__("FUN_0844cc88");
    void removeNotification(CPMediaListDrive *listener) __asm__("FUN_0844cc9c");
};

class CFolderQueryQueue {
public:
    void reset() __asm__("FUN_087a4f20");

    int m_0[4];
    CFolderQueryQueueItem *m_16;
};

class CFolderQueryQueueItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CPMMEPlayerDBLCtrlPair {
public:
    void finish() __asm__("FUN_087c2d00");

    int m_0[4];
    CPMMEPlayerDBLCtrlPairItem *m_16;
};

class CPMMEPlayerDBLCtrlPairItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CPMMEDirectedSyncDetailTr {
public:
    void stopQuery() __asm__("FUN_087cce88");

    CPMMEDirectedSyncDetailTrItem *m_0;
};

class CPMMEDirectedSyncDetailTrItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CDmsTxBase {
public:
    int vf44() __asm__("FUN_087cd010");
    void vf54(int value) __asm__("FUN_087cd0ae");

    int m_0;
    CDmsTxBaseItem *m_4;
    CDmsTxBaseItem2 *m_8;
    int m_12;
};

class CDmsTxBaseItem {
public:
    virtual int vf00();
};

class CDmsTxBaseItem2 {
public:
    virtual void vf00(CDmsTxBase *, int);
};

class CPDSyncCountEntriesTr {
public:
    int isRunning() const __asm__("FUN_087cda44");
    int isPending() const __asm__("FUN_087937b0");

    int m_0[5];
    int m_20;
    int m_24;
};

class CSPUSBSDCStub {
public:
    void vf1c(int value) __asm__("FUN_089c2a70");
    void sendAttribute(unsigned id) __asm__("FUN_089c28f4");

    int m_0[51];
    int m_204;
    int m_208[3];
    int m_220;
};

class CHBJob {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    void stop() __asm__("FUN_08c780f4");

    int m_4[4];
    int m_20;
    int m_24;
};

int hbCancelThread(int) __asm__("FUN_080836a4");
extern CNameDatabase *nameDatabase __asm__("d_09a334c4");
extern CPMMEMediaRecorderPresCtrl *recorderPresCtrl __asm__("d_09a39b38");
extern CPMMEPlayerPresCtrl *playerPresCtrl __asm__("d_09a39cbc");

void CSecDriver::waitForLanguage()
{
    if (nameDatabase) {
        CHydraPool::release(nameDatabase);
        nameDatabase = 0;
    }
}

void CGMediaDetectorDevCtrl::stopWorker()
{
    if (m_224 != 32767) {
        hbCancelThread(m_224);
        m_224 = 32767;
    }
}

void CMmeHddClient::initialize()
{
    if (m_20)
        m_20->notify(-1073741824, this);
}

void CMmeHddClient::deinitialize()
{
    if (m_20)
        m_20->doDeinitialize(-1073741824, this);
}

void CPlaybackDms::vf10(int value)
{
    if (value && value == m_60)
        doUpdate();
}

void CGDriveIf::vf28(int value)
{
    if (m_248 != 2 || m_220 != value) {
        m_220 = value;
        notifyAttribute(-1073741818);
    }
}

void CDvdZoneListener::vf3c(int value)
{
    if (m_312 != 2 || m_256 != value) {
        m_256 = value;
        notifyAttribute(-1073741817);
    }
}

void CSPDiagDVDTestStub::setBlockCount(int value)
{
    if (m_152 != 2 || m_124 != value) {
        m_124 = value;
        sendAttribute(-1073741820);
    }
}

bool MediaListList::check()
{
    if (recorderPresCtrl)
        recorderPresCtrl->doCheck(this);
    return false;
}

bool CPMMEPlayerPresCtrl::check()
{
    if (playerPresCtrl)
        playerPresCtrl->doCheck(this);
    return false;
}

void CPMediaListDrive::enable(unsigned id)
{
    if (m_20)
        m_20->requestNotification(id, this);
}

void CPMediaListDrive::removeNotification(int value)
{
    if (m_20)
        m_20->removeNotification(value, this);
}

void CPMediaListDrive::disable()
{
    if (m_20)
        m_20->removeNotification(this);
}

void CFolderQueryQueue::reset()
{
    if (m_16) {
        m_16->vf10();
        m_16 = 0;
    }
}

void CPMMEPlayerDBLCtrlPair::finish()
{
    if (m_16) {
        m_16->vf10();
        m_16 = 0;
    }
}

void CPMMEDirectedSyncDetailTr::stopQuery()
{
    if (m_0) {
        m_0->vf10();
        m_0 = 0;
    }
}

int CDmsTxBase::vf44()
{
    if (!m_4)
        return 0;
    return m_4->vf00();
}

void CDmsTxBase::vf54(int value)
{
    if (m_8)
        m_8->vf00(this, value);
    m_12 = value;
}

int CPDSyncCountEntriesTr::isRunning() const
{
    return isPending() == 1 || m_20 || m_24;
}

void CSPUSBSDCStub::vf1c(int value)
{
    if (m_220 != 2 || m_204 != value) {
        m_204 = value;
        sendAttribute(-1073741821);
    }
}

void CHBJob::stop()
{
    if (m_24 && !m_20) {
        vf08();
        m_20 = 1;
    }
}
