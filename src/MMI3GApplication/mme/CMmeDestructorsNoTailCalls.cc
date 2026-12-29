/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CHBCollatorD2Ev=0x08c79918 _ZN12CHddListenerD2Ev=0x0852ceb8 _ZN13CMmeHddClientD1Ev=0x083e1b3c _ZN14CGDriveDevCtrlD1Ev=0x083c8e84 _ZN14CHBIcuCollatorD1Ev=0x08c79644 _ZN14CHBIcuCollatorD2Ev=0x08c79688 _ZN15CGMmeZoneBrowseD1Ev=0x083f09a8 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN15CMmeAudioSourceD1Ev=0x083e2004 _ZN15CPMMEMediaModelD1Ev=0x0879d13c _ZN16CDmsViewListenerD1Ev=0x08f9577c _ZN16CDmsViewListenerD2Ev=0x08f95740 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN16CSlogWorkerEventD1Ev=0x087b25b4 _ZN17CDvdDriveListenerD2Ev=0x0844d5d8 _ZN17CHBSharedCollatorD1Ev=0x08c795d0 _ZN19CGMmeZoneControllerD2Ev=0x083ff870 _ZN19CMmeTrackInfoObjectD1Ev=0x083f2134 _ZN21CGMmeZoneBrowseMemberD1Ev=0x083f08d4 _ZN22CGInternalDriveControlD1Ev=0x083cdfac _ZN22CMmeDatabaseConnectionD1Ev=0x083e2604 _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZN24CAudioManagementListenerD2Ev=0x08391aa4 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN9CHBObjectD2Ev=0x080753b4 _ZTV13CMmeHddClient=0x094fd644 _ZTV14CGDriveDevCtrl=0x094f5760 _ZTV14CHBIcuCollator=0x098063f8 _ZTV15CGMmeZoneBrowse=0x09501ed0 _ZTV15CMmeAudioSource=0x094fd6e0 _ZTV15CPMMEMediaModel=0x095ffc58 _ZTV16CDmsViewListener=0x099430c8 _ZTV16CSlogWorkerEvent=0x0960c2cc _ZTV22CGInternalDriveControl=0x094f6e08 _ZTV22CMmeDatabaseConnection=0x094fd850 _ZdlPv=0x0807e414 */
#pragma interface

class AMQueue;
class CAudioManagementListener;
class CDSyncDriveControl;
class CDTCPSinkLogDev;
class CDmsViewListener;
class CDmsViewListenerItem;
class CDvdDriveListener;
class CGDriveDevCtrl;
class CGDriveDevCtrlItem;
class CGInternalDriveControl;
class CGInternalDriveControlItem;
class CGMmeZoneBrowse;
class CGMmeZoneBrowseMember;
class CGMmeZoneController;
class CHBCollator;
class CHBDmsSqlClientListener;
class CHBIcuCollator;
class CHBObject;
class CHBSharedCollator;
class CHBSqlStringList;
class CHBTimer;
class CHBTimerListener;
class CHBWorkerThread;
class CHddListener;
class CHddMgrIntProxyAccess;
class CMmeAudioSource;
class CMmeDatabaseConnection;
class CMmeHddClient;
class CMmeTrackInfoObject;
class CMostEventClient;
class CPMMEMediaModel;
class CSlogWorkerEvent;

class CHBObject {
public:
    virtual ~CHBObject();
};

class CGDriveDevCtrl : public CHBObject {
public:
    virtual ~CGDriveDevCtrl();

    int m_4[5];
    CGDriveDevCtrlItem *m_24;
};

class CGDriveDevCtrlItem {
public:
    virtual ~CGDriveDevCtrlItem();
};

class CGInternalDriveControl : public CHBObject {
public:
    virtual ~CGInternalDriveControl();

    int m_4[5];
    CGInternalDriveControlItem *m_24;
};

class CGInternalDriveControlItem {
public:
    virtual ~CGInternalDriveControlItem();
};

class CHddListener {
public:
    virtual ~CHddListener();
};

class CMmeHddClient : public CHddListener {
public:
    virtual ~CMmeHddClient();

    int m_4[4];
    CHddMgrIntProxyAccess *m_20;
};

class CHddMgrIntProxyAccess {
public:
    static void release(CHddMgrIntProxyAccess *proxy) __asm__("FUN_0852bcd0");
};

class CMostEventClient {
public:
    virtual ~CMostEventClient();
    virtual void vf08();
    virtual void vf0c();

    int m_4[3];
};

class CAudioManagementListener {
public:
    virtual ~CAudioManagementListener();
};

class CMmeAudioSource : public CMostEventClient, public CAudioManagementListener {
public:
    virtual ~CMmeAudioSource();

    int m_20[4];
    CDTCPSinkLogDev *m_36;
    AMQueue *m_40;
};

class CDTCPSinkLogDev {
public:
    void removeClient(CMmeAudioSource *client) __asm__("FUN_08c6f068");
};

class CHBDmsSqlClientListener {
public:
    virtual ~CHBDmsSqlClientListener();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
};

class CDmsViewListener : public CHBDmsSqlClientListener {
public:
    virtual ~CDmsViewListener();

    CDmsViewListenerItem *m_4;
};

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();
};

class CHBTimer {
public:
    ~CHBTimer();
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();
};

class CMmeDatabaseConnection : public CDmsViewListener, public CHBTimerListener {
public:
    virtual ~CMmeDatabaseConnection();

    int m_12[4];
    CHBSqlStringList m_28;
    int m_32[3];
    CHBSqlStringList m_44;
    int m_48[6];
    CHBTimer m_72;
};

class CGMmeZoneController {
public:
    virtual ~CGMmeZoneController();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();

    int m_4[2];
};

class CGMmeZoneBrowseMember {
public:
    ~CGMmeZoneBrowseMember();
};

class CMmeTrackInfoObject {
public:
    ~CMmeTrackInfoObject();
};

class CGMmeZoneBrowse : public CGMmeZoneController, public CHBTimerListener {
public:
    virtual ~CGMmeZoneBrowse();

    int m_16[3];
    CMmeTrackInfoObject m_28;
    int m_32[28];
    CGMmeZoneBrowseMember m_144;
};

class CDvdDriveListener {
public:
    virtual ~CDvdDriveListener();
};

class CPMMEMediaModel : public CDvdDriveListener {
public:
    virtual ~CPMMEMediaModel();

    int m_4[4];
    CDSyncDriveControl *m_20;
};

class CDSyncDriveControl {
public:
    void disconnect() __asm__("FUN_0844cc2c");
};

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();
};

class CSlogWorkerEvent : public CHBWorkerThread {
public:
    virtual ~CSlogWorkerEvent();

    int m_4[10];
    int m_44;
};

class CHBCollator {
public:
    virtual ~CHBCollator();
};

class CHBSharedCollator {
public:
    ~CHBSharedCollator();
    CHBSharedCollator &operator=(int collator) __asm__("FUN_08c79174");
};

class CHBIcuCollator : public CHBCollator {
public:
    virtual ~CHBIcuCollator();

    int m_4[6];
    CHBSharedCollator m_28;
};

class CDmsViewListenerItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c(int, int);
};

int close(int) __asm__("FUN_0804d12c");
void amUnlockQueue(AMQueue *) __asm__("FUN_083907fc");

CGDriveDevCtrl::~CGDriveDevCtrl()
{
    delete m_24;
    m_24 = 0;
}

CGInternalDriveControl::~CGInternalDriveControl()
{
    delete m_24;
    m_24 = 0;
}

CMmeHddClient::~CMmeHddClient()
{
    if (m_20) {
        CHddMgrIntProxyAccess::release(m_20);
        m_20 = 0;
    }
}

CMmeAudioSource::~CMmeAudioSource()
{
    m_36->removeClient(this);
    amUnlockQueue(m_40);
}

CMmeDatabaseConnection::~CMmeDatabaseConnection()
{
}

CGMmeZoneBrowse::~CGMmeZoneBrowse()
{
}

CPMMEMediaModel::~CPMMEMediaModel()
{
    if (m_20)
        m_20->disconnect();
}

CSlogWorkerEvent::~CSlogWorkerEvent()
{
    if (m_44)
        close(m_44);
}

CHBIcuCollator::~CHBIcuCollator()
{
    m_28.operator=(0);
}

CDmsViewListener::~CDmsViewListener()
{
    if (m_4) {
        m_4->vf2c(0, 0);
        m_4 = 0;
    }
}
