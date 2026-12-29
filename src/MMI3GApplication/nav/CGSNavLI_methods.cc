/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CNavInitObj_8C1Ei=0x08dae8f0 _ZN13CNavInitObj_9C1Ev=0x08db8620 _ZN14CNavInitObj_10C1Ev=0x08db8658 _ZN14CNavInitObj_20C1Ev=0x08db8888 _ZN14CNavInitObj_21C1Ev=0x08db88c0 _ZN14CNavInitObj_25C1Ev=0x08db8a70 _ZN27CGSNavCurrentLDDataMember44C1Ev=0x08dc5e14 _ZN16CGSNavHmiTriggerC1Ev=0x08db7068 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN18CGSNavCommandGroupC1Ev=0x08dc6e6c _ZN19CGSNavCurrentLDDataC1Ev=0x08dc5e4c _ZN25CSNavDialoguePositionBaseC1Ev=0x08dc4ed0 _ZN6SData3C2Ev=0x08dc6d08 _ZN8CHBTimerC1EP16CHBTimerListener=0x08094968 _ZTV18CGSNavCommandGroup=0x0985125c */
#pragma interface

class SData2;
class CLocation;

class CGSNavTownPartLocation {
public:
    void filter(const CLocation &location) __asm__("FUN_08dc4b40");
};

class CGSNavHouseNumberPartLocation {
public:
    void filter2(const CLocation &location) __asm__("FUN_08dc4ba8");
};

class CGSNavCrossingPartLocation {
public:
    void filter3(const CLocation &location) __asm__("FUN_08dc4bfc");
};

class CNavInitObj_10 {
public:
    CNavInitObj_10();
    ~CNavInitObj_10();

    char m_data0[8];
};

class CNavInitObj_9 {
public:
    CNavInitObj_9();
    ~CNavInitObj_9();

    char m_data0[8];
};

class CGSNavHmiTrigger {
public:
    CGSNavHmiTrigger();
    ~CGSNavHmiTrigger();

    char m_data0[4];
};

class CNavInitObj_20 {
public:
    CNavInitObj_20();
    ~CNavInitObj_20();

    char m_data0[8];
};

class CNavInitObj_24 {
public:
    void reset0() __asm__("FUN_08db89a0");

    char m_data0[4];
};

class SNavStringHolder8 {
public:
    void reset02() __asm__("FUN_08db8a4c");

    char m_data[4];
};

class CSNavDialoguePositionBase {
public:
    CSNavDialoguePositionBase();

    CNavInitObj_10 m_0;
    CNavInitObj_9 m_8;
    CGSNavHmiTrigger m_16;
    CNavInitObj_20 m_20;
    CNavInitObj_24 m_28;
    SNavStringHolder8 m_32;
};

class CNavInitObj_21 {
public:
    CNavInitObj_21();
    ~CNavInitObj_21();

    char m_data0[8];
};

class CNavInitObj_25 {
public:
    CNavInitObj_25();
    ~CNavInitObj_25();

    char m_data0[8];
};

class CGSNavCurrentLDDataMember44 {
public:
    CGSNavCurrentLDDataMember44();
    ~CGSNavCurrentLDDataMember44();

    char m_data0[8];
};

class CGSNavProxyReference {
public:
    void reset() __asm__("FUN_08dbf088");

    char m_data0[4];
};

class CNavInitObj_30 {
public:
    void reset04() __asm__("FUN_08dc04e4");

    char m_data[4];
};

class CGSNavCurrentLDData {
public:
    CGSNavCurrentLDData();

    CNavInitObj_21 m_0;
    CNavInitObj_21 m_8;
    CNavInitObj_21 m_16;
    CNavInitObj_10 m_24;
    CGSNavHmiTrigger m_32;
    CNavInitObj_25 m_36;
    CGSNavCurrentLDDataMember44 m_44;
    CGSNavProxyReference m_52;
    CNavInitObj_30 m_56;
};

class SData3 {
public:
    SData3();
    ~SData3();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();

    char m_unused4[12];
};

class CHBTimerListener {
public:
    CHBTimerListener();
    ~CHBTimerListener();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();

    char m_unused4[12];
};

class CHBInterface {
public:
    virtual void vf00();
};

class CNavInitObj_8 {
public:
    CNavInitObj_8(int);
    ~CNavInitObj_8();

    char m_data0[16];
};

class CHBTimer {
public:
    CHBTimer(CHBTimerListener *);
    ~CHBTimer();

    char m_data0[16];
};

class CGSNavCommandGroup : public SData3, public CHBTimerListener, public CHBInterface {
public:
    CGSNavCommandGroup();

    int m_36;
    CNavInitObj_8 m_40;
    int m_56;
    CHBTimer m_60;
    int m_76;
};

class CGSNavCurrentLDProxyReference {
public:
    SData2 *proxy() __asm__("FUN_08dc0a24");

    char m_data0[60];
};

class SData {
public:
    char m_unused0[32];
    CGSNavCurrentLDProxyReference m_32;
    int m_92;
};

class SData2 {
public:
    int m_0;
};

class CLocation {
public:
    int removeWithAssociation(int) const __asm__("FUN_083446a8");
    int update(int) const __asm__("FUN_08344734");
};

SData2 *proxy2(SData *data) __asm__("FUN_08dc31ac");

SData2 *proxy2(SData *data)
{
    SData2 *data2 = data->m_32.proxy();
    data->m_92 = data2->m_0;
    return data2;
}

void CGSNavTownPartLocation::filter(const CLocation &location)
{
    location.removeWithAssociation(2);
    location.update(6);
    location.removeWithAssociation(16);
    location.removeWithAssociation(3);
    location.update(4);
    location.update(5);
    location.update(124);
    location.update(383);
    location.update(123);
    location.removeWithAssociation(1);
}

void CGSNavHouseNumberPartLocation::filter2(const CLocation &location)
{
    location.removeWithAssociation(3);
    location.update(4);
    location.update(5);
    location.removeWithAssociation(16);
    location.update(124);
    location.update(383);
    location.update(123);
}

void CGSNavCrossingPartLocation::filter3(const CLocation &location)
{
    location.update(4096);
    location.update(4097);
    location.update(4);
    location.update(5);
    location.update(124);
    location.update(383);
    location.update(123);
}

CSNavDialoguePositionBase::CSNavDialoguePositionBase()
{
    m_28.reset0();
    m_32.reset02();
}

CGSNavCurrentLDData::CGSNavCurrentLDData()
{
    m_52.reset();
    m_56.reset04();
}

CGSNavCommandGroup::CGSNavCommandGroup()
    : m_36(0), m_40(5), m_56(0), m_60(this), m_76(0)
{
}
