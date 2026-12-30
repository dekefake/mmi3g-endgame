/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CNavOnOffSmD0Ev=0x0856f330 _ZN11CNavOnOffSmD1Ev=0x0856f2f8 _ZN12CSGNavSmBaseD2Ev=0x08150df8 _ZN15CNavOnOffSmBaseD2Ev=0x08145098 _ZN8CSGNavSmD0Ev=0x0856f5ac _ZN8CSGNavSmD1Ev=0x0856f578 _ZTV11CNavOnOffSm=0x0956386c _ZTV8CSGNavSm=0x0956393c _ZdlPv=0x0807e414 */
#pragma interface

class CNavSmTimerClient {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
};

class CNavSmEventReceiver {
public:
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();

private:
    int m_4[3];
};

class CNavSmNotificationClient {
public:
    virtual void onNotify();
};

class CNavOnOffSmState {
public:
    virtual ~CNavOnOffSmState();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();

private:
    int m_4;
};

class CNavOnOffSmBase : public CNavOnOffSmState, public CNavSmTimerClient, public CNavSmEventReceiver, public CNavSmNotificationClient {
public:
    virtual ~CNavOnOffSmBase();
};

class CNavOnOffSm : public CNavOnOffSmBase {
public:
    virtual ~CNavOnOffSm();
};

class CSGNavSmState {
public:
    virtual ~CSGNavSmState();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();

private:
    int m_4;
};

class CSGNavSmBase : public CSGNavSmState, public CNavSmTimerClient, public CNavSmEventReceiver {
public:
    virtual ~CSGNavSmBase();
};

class CSGNavSm : public CSGNavSmBase {
public:
    virtual ~CSGNavSm();
};

CNavOnOffSm::~CNavOnOffSm()
{
}

CSGNavSm::~CSGNavSm()
{
}
