/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN11CSwdlStringC1Ev=0x08609ac0 _ZN11SwdlObject4C2Ev=0x086dad4c _ZN12CPhoneView12D1Ev=0x0875f844 _ZN16CMostPropertyCtlD2Ev=0x080ab768 _ZN18CSGOnOffClientBaseC2EPKc=0x08769b10 _ZN31CASWDLMmiSystemAdapterTargetDelC1Ei=0x086d7ba0 _ZdlPv=0x0807e414 _ZTV12CPhoneView12=0x095e4188 _ZTV31CASWDLMmiSystemAdapterTargetDel=0x095cbd20 .LC0=0x095cbf08 */
#pragma interface

void *operator new(unsigned size) throw();

class CSwdlString;
class COnOffAdapter;
class SwdlObject5;
class SwdlObject6;
class CSGOnOffClientBase;
class SwdlObject4;
class CASWDLMmiSystemAdapterTargetDel;
class CHBParaTag;
class SwdlObject2;
class SwdlObject3;
class CMostPropertyCtl;
class CPhoneView12;

class CSwdlString {
public:
    CSwdlString();

    int m_0;
};

class COnOffAdapter {
public:
    virtual ~COnOffAdapter();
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
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8();
    virtual void vfec();
    virtual void vff0();
    virtual void vff4();
    virtual void vff8();
    virtual void vffc();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10c();
    void setNotification(int, int) __asm__("FUN_08769cf8");
};

class SwdlObject5 : public COnOffAdapter {
public:
    int m_pad4[3];
};

class SwdlObject6 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    int m_pad4[2];
};

class CSGOnOffClientBase : public SwdlObject5, public SwdlObject6 {
public:
    CSGOnOffClientBase(const char *);
};

class SwdlObject4 {
public:
    virtual void vf00();
    SwdlObject4();
};

class CASWDLMmiSystemAdapterTargetDel : public CSGOnOffClientBase, public SwdlObject4 {
public:
    CASWDLMmiSystemAdapterTargetDel(int);
    virtual ~CASWDLMmiSystemAdapterTargetDel();

    CSwdlString m_32;
    int m_pad36[2];
    CSwdlString m_44;
    int m_pad48[2];
    CSwdlString m_56;
    int m_pad60[2];
    int m_68;
    int m_72;
    int m_76;
    int m_80;
};

class CHBParaTag {
public:
    ~CHBParaTag();

    int m_0;
};

class SwdlObject2 {
public:
    virtual ~SwdlObject2();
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
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();

    int m_pad4[34];
};

class SwdlObject3 {
public:
    virtual void vf00();
};

class CMostPropertyCtl : public SwdlObject2, public SwdlObject3 {
public:
    ~CMostPropertyCtl();
};

class CPhoneView12 : public CMostPropertyCtl {
public:
    virtual ~CPhoneView12();

    int m_pad144[53];
    CHBParaTag m_356;
    int m_pad360[5];
    CHBParaTag m_380;
};

CPhoneView12::~CPhoneView12()
{
}

CASWDLMmiSystemAdapterTargetDel::CASWDLMmiSystemAdapterTargetDel(int value2)
    : CSGOnOffClientBase("OnOffDevCtrl")
{
    m_68 = 0;
    m_76 = value2;
    m_72 = 0;
    m_80 = 0;
    setNotification(-1073741822, 1);
}

SwdlObject4 *createCASWDLMmiSystemAdapterTargetDel(int value2) __asm__("FUN_086b3728");
SwdlObject4 *createCASWDLMmiSystemAdapterTargetDel(int value2)
{
    return new CASWDLMmiSystemAdapterTargetDel(value2);
}
