/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CMmeObjectD1Ev=0x083f66b8 _ZN10CMmeWorkerD2Ev=0x08f950b4 _ZN11CMmeObject2D1Ev=0x083ff988 _ZN15CGMmeZoneBrowseD1Ev=0x083f09a8 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN16CGMmeZoneDevCtrlD1Ev=0x083efea8 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN18CFolderMmeListenerD2Ev=0x08466704 _ZN18CGMmeDvdControllerD1Ev=0x083f2d60 _ZN21CGMmeBrowseControllerD1Ev=0x083f5610 _ZN22CGMmeZoneEventReceiverD2Ev=0x083efd34 _ZN7CMmeApiD1Ev=0x08f95c60 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN9CHBObjectD2Ev=0x080753b4 _ZN9CHBStringD1Ev=0x08077774 _ZdlPv=0x0807e414 _ZTV16CGMmeZoneDevCtrl=0x09501d30 _ZTV10CMmeWorker=0x09942db4 */
#pragma interface

class CFolderMmeListener;
class CGMmeApi;
class CGMmeBrowseController;
class CGMmeDevCtrl;
class CGMmeDvdController;
class CGMmeZoneBrowse;
class CHBString;
class CMmeApi;
class CMmeObject2;
class CMmeObject;
class CHBTimer;
class CHBObject;
class CGMmeZoneEventReceiver;
class CHBTimerListener;
class CGMmeZoneDevCtrl;
class CHBWorkerThread;
class CMmeWorker;
class CSGMmeProxy;

class CFolderMmeListener {
public:
    virtual void vf00();
    ~CFolderMmeListener();
};

class CGMmeApi {
public:
    int registerForEvents(int, int) __asm__("FUN_08f9c26c");
};

class CGMmeBrowseController {
public:
    ~CGMmeBrowseController();

    int m_0;
};

class CGMmeDevCtrl {
public:
    virtual ~CGMmeDevCtrl();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    void doValue() __asm__("FUN_083efacc");
};

class CGMmeDvdController {
public:
    ~CGMmeDvdController();

    int m_0;
};

class CGMmeZoneBrowse {
public:
    ~CGMmeZoneBrowse();

    int m_0;
};

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CMmeApi : public CGMmeApi {
public:
    ~CMmeApi();
    int disconnect() __asm__("FUN_08f95b50");

    int m_pad0[4];
    int m_16;
};

class CMmeObject2 {
public:
    ~CMmeObject2();

    int m_0;
};

class CMmeObject {
public:
    ~CMmeObject();

    int m_0;
};

class CHBTimer {
public:
    ~CHBTimer();

    int m_0;
};

class CHBObject : public CGMmeDevCtrl {
public:
    ~CHBObject();

    int m_pad4[4];
};

class CGMmeZoneEventReceiver {
public:
    virtual ~CGMmeZoneEventReceiver();
    virtual void vf08();

    int m_pad4[3];
};

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();
    virtual void vf08();

    int m_pad4[3];
};

class CGMmeZoneDevCtrl : public CHBObject, public CGMmeZoneEventReceiver, public CHBTimerListener, public CFolderMmeListener {
public:
    virtual ~CGMmeZoneDevCtrl();

    int m_pad56[3];
    CSGMmeProxy *m_68;
    int m_pad72;
    CHBString m_76;
    CMmeApi m_80;
    int m_pad100[14];
    CMmeObject2 m_156;
    int m_pad160[4];
    CMmeObject m_176;
    int m_pad180[276];
    CGMmeBrowseController m_1284;
    int m_pad1288[41];
    CGMmeDvdController m_1452;
    int m_pad1456[90];
    CGMmeZoneBrowse m_1816;
    int m_pad1820[64];
    CHBTimer m_2076;
};

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();
};

class CMmeWorker : public CHBWorkerThread {
public:
    virtual ~CMmeWorker();

    int m_pad4[10];
    CMmeApi m_44;
    int m_pad64[14];
    CHBString m_120;
};

class CSGMmeProxy {
public:
    void release() __asm__("FUN_08465af8");
};

CGMmeZoneDevCtrl::~CGMmeZoneDevCtrl()
{
    doValue();
    m_68->release();
}

CMmeWorker::~CMmeWorker()
{
    CMmeApi *item;

    item = &m_44;
    if (item->m_16) {
        m_44.registerForEvents(65535, 0);
        m_44.disconnect();
    }
}
