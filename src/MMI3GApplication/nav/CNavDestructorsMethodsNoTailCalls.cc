/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CNavObject4D1Ev=0x08da5414 _ZN11CNavObject4D2Ev=0x08da548c _ZN13CGMapViewCtrlD2Ev=0x0804d544 _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN16CGMapTrafficAreaD1Ev=0x0811175c _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN16CSNavServiceDataD1Ev=0x08dae7c4 _ZN17CNavCommandObjectD2Ev=0x08dae6fc _ZN17CNavObject4MemberD1Ev=0x0856cc1c _ZN26CSGTMCNotificationListenerD2Ev=0x08da5120 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN9CHBObjectD2Ev=0x080753b4 _ZTV11CNavObject4=0x0984d858 _ZTV16CSNavServiceData=0x0984f1dc _ZdlPv=0x0807e414 */
#pragma interface

class CGMapTrafficArea;
class CGMapViewCtrl;
class CHBObject;
class CHBRecordColumn;
class CHBTimer;
class CHBTimerListener;
class CNavCommandObject;
class CNavObject4;
class CNavObject4Interface;
class CNavObject4Item;
class CNavObject4Member;
class CSGTMCNotificationListener;
class CSNavServiceData;
class CSNavServiceDataInterface;

class CHBObject {
public:
    virtual ~CHBObject();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();

    int m_4[4];
};

class CGMapViewCtrl {
public:
    virtual ~CGMapViewCtrl();

    int m_4[3];
};

class CNavObject4Interface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

class CSGTMCNotificationListener {
public:
    virtual ~CSGTMCNotificationListener();
};

class CGMapTrafficArea {
public:
    ~CGMapTrafficArea();

    int m_0;
};

class CNavObject4Member {
public:
    ~CNavObject4Member();

    int m_0;
};

class CNavObject4 : public CHBObject, public CGMapViewCtrl, public CNavObject4Interface, public CSGTMCNotificationListener {
public:
    virtual ~CNavObject4();

    int m_44[3];
    CNavObject4Item *m_56;
    CNavObject4Member m_60;
    int m_64[9];
    CGMapTrafficArea m_100;
};

class CNavObject4Item {
public:
    void doCNavObject4() __asm__("FUN_08da4914");
};

class CNavCommandObject {
public:
    virtual ~CNavCommandObject();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();

    int m_4[3];
};

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();
    virtual void vf08();

    int m_4[3];
};

class CSNavServiceDataInterface {
public:
    virtual void vf00();
};

class CHBTimer {
public:
    ~CHBTimer();

    int m_0;
};

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CSNavServiceData : public CNavCommandObject, public CHBTimerListener, public CSNavServiceDataInterface {
public:
    virtual ~CSNavServiceData();

    int m_36;
    CHBRecordColumn m_40;
    int m_44[4];
    CHBTimer m_60;
};

CNavObject4::~CNavObject4()
{
    m_56->doCNavObject4();
}

CSNavServiceData::~CSNavServiceData()
{
}
