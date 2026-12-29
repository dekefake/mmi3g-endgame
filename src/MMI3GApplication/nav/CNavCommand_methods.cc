/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHBString6D1Ev=0x08077774 _ZN11CNavEntriesC1Ev=0x08dafa70 _ZN12CNavEntries2D2Ev=0x08598cf8 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN13CNavInitObj_8C1Ei=0x08dae8f0 _ZN13CNavLocation2D1Ev=0x080ff20c _ZN14CNavStringListC1Ev=0x080642b0 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN16CSNavServiceDataC1Ev=0x08dae910 _ZN17CNavDialogueDataBD1Ev=0x08dafe2c _ZN17CNavDialogueDataCD1Ev=0x08db0468 _ZN17CNavDialogueDataED1Ev=0x08db1240 _ZN17CNavDialogueDataGD1Ev=0x08dafaf0 _ZN24CGNavAppPersistentRoutesC1EiRK9CHBStringP5SData=0x08da9dcc _ZN6SData2C2Ev=0x08dae724 _ZN6SData3C1Ev=0x08dafa88 _ZN6SData4C1Ev=0x08dafabc _ZN6SData5C1Ev=0x08dafdfc _ZN8CHBTimerC1EP16CHBTimerListener=0x08094968 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV16CSNavServiceData=0x0984f1dc _ZTV24CGNavAppPersistentRoutes=0x0984dfc4 */
#pragma interface

extern const char hbEmptyString[] __asm__("d_09a31390");

class SData;

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    char m_data[4];
};

class CGNavAppPersistentRoutes {
public:
    CGNavAppPersistentRoutes(int value, const CHBString &text, SData *data);
    virtual void vf00();

    int m_4;
    CHBString m_8;
};

class SData2 {
public:
    SData2();
    ~SData2();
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

class CSNavServiceData : public SData2, public CHBTimerListener, public CHBInterface {
public:
    CSNavServiceData();

    int m_36;
    CNavInitObj_8 m_40;
    int m_56;
    CHBTimer m_60;
    int m_76;
};

class CNavEntries {
public:
    CNavEntries();
    ~CNavEntries();

    char m_data0[16];
};

class CHBString2 {
public:
    CHBString2() : m_text(hbEmptyString) {}
    ~CHBString2();

    const char *m_text;
};

class CHBString3 {
public:
    CHBString3() : m_text(hbEmptyString) {}
    ~CHBString3();

    const char *m_text;
};

class CNavLocation {
public:
    CNavLocation();
    ~CNavLocation();

    char m_data[4];
};

class SData3 {
public:
    SData3();

    CNavEntries m_0;
    CHBString2 m_16;
    CHBString3 m_20;
    CNavLocation m_24;
};

class CHBString4 {
public:
    CHBString4() : m_text(hbEmptyString) {}
    ~CHBString4();

    const char *m_text;
};

class CHBString5 {
public:
    CHBString5() : m_text(hbEmptyString) {}
    ~CHBString5();

    const char *m_text;
};

class SData4 {
public:
    SData4();

    CNavEntries m_0;
    CHBString4 m_16;
    CHBString5 m_20;
    CNavLocation m_24;
};

class CNavEntries2 {
public:
    ~CNavEntries2();

    char m_data0[16];
};

class CHBString6 {
public:
    ~CHBString6();

    char m_data0[4];
};

class CNavLocation2 {
public:
    ~CNavLocation2();

    char m_data[4];
};

class CNavDialogueDataG : public CNavEntries2 {
public:
    ~CNavDialogueDataG();

    CHBString6 m_16;
    CHBString6 m_20;
    CNavLocation2 m_24;
};

class CHBString7 {
public:
    CHBString7() : m_text(hbEmptyString) {}
    ~CHBString7();

    const char *m_text;
};

class CNavStringList {
public:
    CNavStringList();
    ~CNavStringList();

    char m_data0[16];
};

class CHBString8 {
public:
    CHBString8() : m_text(hbEmptyString) {}
    ~CHBString8();

    const char *m_text;
};

class CHBString9 {
public:
    CHBString9() : m_text(hbEmptyString) {}
    ~CHBString9();

    const char *m_text;
};

class CHBString10 {
public:
    CHBString10() : m_text(hbEmptyString) {}
    ~CHBString10();

    const char *m_text;
};

class SData5 {
public:
    SData5();

    CHBString7 m_0;
    CNavStringList m_4;
    CHBString8 m_20;
    CHBString9 m_24;
    CHBString10 m_28;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    char m_data0[16];
};

class CNavDialogueDataB {
public:
    ~CNavDialogueDataB();

    CHBString6 m_0;
    CHBSqlStringList m_4;
    CHBString6 m_20;
    CHBString6 m_24;
    CHBString6 m_28;
};

class CNavDialogueDataC {
public:
    ~CNavDialogueDataC();

    char m_unused0[4];
    CHBString6 m_4;
    char m_unused8[4];
    CHBString6 m_12;
};

class CNavDialogueDataE {
public:
    ~CNavDialogueDataE();

    CHBString6 m_0;
    CHBString6 m_4;
    CHBString6 m_8;
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(CGNavAppPersistentRoutes *);
};

CGNavAppPersistentRoutes::CGNavAppPersistentRoutes(int value, const CHBString &text, SData *data)
    : m_4(value), m_8(text)
{
    data->vf10(this);
}

CSNavServiceData::CSNavServiceData()
    : m_36(0), m_40(5), m_56(0), m_60(this), m_76(0)
{
}

SData3::SData3()
{
}

SData4::SData4()
{
}

CNavDialogueDataG::~CNavDialogueDataG()
{
}

SData5::SData5()
{
}

CNavDialogueDataB::~CNavDialogueDataB()
{
}

CNavDialogueDataC::~CNavDialogueDataC()
{
}

CNavDialogueDataE::~CNavDialogueDataE()
{
}
