/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11Browser7TmpC1EP9CHBStringP5SDataP6SData2P6SData3=0x083a5c14 _ZN12Browser7BaseC2Ei=0x083a6ab4 _ZN13CBrowserStateC1ERKS_=0x08f66750 _ZN15CBrowserInitMsgC1EiRKiS1_S1_RK13CBrowserStateRK16CBrowserFontListRK23CBrowserScrollbarConfigS1_S1_S1_S1_S1_S1_=0x083a6584 _ZN16CBrowserFontListC1ERKS_=0x08f6f5f4 _ZN16CBrowserTextDataC1ERKiRK9CHBStringS4_S4_iS1_=0x083a52fc _ZN22CBrowserOpenWindowDataC1ERKiRK9CHBStringS1_S1_=0x083a5d00 _ZN23CBrowserScrollbarConfigC1ERKS_=0x08f66b20 _ZN24CBrowserCookieDialogDataC1ERKiP9CHBStringS3_=0x083a6030 _ZN29CBrowserCertificateDialogDataC1ERKiRKjRK9CHBStringS6_S6_=0x083a4c68 _ZN3BDDD0Ev=0x083a8248 _ZN6SData4C1Ev=0x083a7848 _ZN8BMsg61acC1EiRKiRK9CHBStringRKj=0x083a61ac _ZN8BMsg64a8C1EiiP13CBrowserStateP9Browser7G=0x083a64a8 _ZN8CBDDBaseD2Ev=0x08c7c0c8 _ZN8CHBMutexC1Ev=0x08081b74 _ZN9Browser7GC1ERKS_=0x08f668c4 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV15CBrowserInitMsg=0x094eb0f4 _ZTV3BDD=0x094eb574 _ZTV8BMsg61ac=0x094eb094 _ZTV8BMsg64a8=0x094eb0e4 _ZdlPv=0x0807e414 */
#pragma interface

class SData;
class SData2;
class SData3;
class CGFIFOQueue;

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    char m_data0[4];
};

class CBrowserCertificateDialogData {
public:
    CBrowserCertificateDialogData(const int &value, const unsigned int &value2, const CHBString &text, const CHBString &text2, const CHBString &text3);

    int m_0;
    int m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
};

class CBrowserTextData {
public:
    CBrowserTextData(const int &value, const CHBString &text, const CHBString &text2, const CHBString &text3, int value2, const int &value3);

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    int m_16;
    int m_20;
};

class Browser7Tmp {
public:
    Browser7Tmp(CHBString *text, SData *data, SData2 *object, SData3 *object2);

    CHBString m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CBrowserOpenWindowData {
public:
    CBrowserOpenWindowData(const int &value, const CHBString &text, const int &value2, const int &value3);

    int m_0;
    CHBString m_4;
    int m_8;
    int m_12;
};

class CBrowserCookieDialogData {
public:
    CBrowserCookieDialogData(const int &value, CHBString *text, CHBString *text2);

    int m_0;
    CHBString m_4;
    CHBString m_8;
};

class Browser7Base {
public:
    Browser7Base(int);
    ~Browser7Base();
    virtual void vf00();

    char m_unused4[8];
};

class BMsg61ac : public Browser7Base {
public:
    BMsg61ac(int value, const int &value2, const CHBString &text, const unsigned int &value3);

    int m_12;
    CHBString m_16;
    int m_20;
};

class CBrowserState {
public:
    CBrowserState(const CBrowserState &other);
    ~CBrowserState();

    char m_data0[468];
};

class Browser7G {
public:
    Browser7G(const Browser7G &other);
    ~Browser7G();

    char m_data[4];
};

class BMsg64a8 : public Browser7Base {
public:
    BMsg64a8(int value, int value2, CBrowserState *browserState, Browser7G *object);

    int m_12;
    CBrowserState m_16;
    Browser7G m_484;
};

class CBrowserFontList {
public:
    CBrowserFontList(const CBrowserFontList &other);
    ~CBrowserFontList();

    char m_data0[48];
};

class CBrowserScrollbarConfig {
public:
    CBrowserScrollbarConfig(const CBrowserScrollbarConfig &other);
    ~CBrowserScrollbarConfig();

    char m_data0[268];
};

class CBrowserInitMsg : public Browser7Base {
public:
    CBrowserInitMsg(int value, const int &value2, const int &value3, const int &value4, const CBrowserState &browserState, const CBrowserFontList &browserFontList, const CBrowserScrollbarConfig &browserScrollbarConfig, const int &value5, const int &value6, const int &value7, const int &value8, const int &value9, const int &value10);

    CBrowserState m_12;
    int m_480;
    int m_484;
    int m_488;
    CBrowserFontList m_492;
    CBrowserScrollbarConfig m_540;
    int m_808;
    int m_812;
    int m_816;
    int m_820;
    int m_824;
    int m_828;
};

class CHBMutex {
public:
    CHBMutex();
    ~CHBMutex();

    char m_data0[8];
};

class SData4 {
public:
    SData4();

    CHBMutex m_0;
    int m_8;
    int m_12;
};

class CBDDBase {
public:
    virtual ~CBDDBase();
};

class BDD : public CBDDBase {
public:
    virtual ~BDD();
    void release() __asm__("FUN_08c7c054");
};

class CBrowserQueue {
public:
    CGFIFOQueue *fifo() __asm__("FUN_083a8814");
    int waitEmpty(int timeout) __asm__("FUN_083a8838");
};

class SData {
public:
    int m_0;
};

class SData2 {
public:
    int m_0;
};

class SData3 {
public:
    int m_0;
};

class CGFIFOQueue {
public:
    int update(int) __asm__("FUN_08f77158");
};

CBrowserCertificateDialogData::CBrowserCertificateDialogData(const int &value, const unsigned int &value2, const CHBString &text, const CHBString &text2, const CHBString &text3)
    : m_0(value), m_4(value2), m_8(text), m_12(text2), m_16(text3)
{
}

CBrowserTextData::CBrowserTextData(const int &value, const CHBString &text, const CHBString &text2, const CHBString &text3, int value2, const int &value3)
    : m_0(value), m_4(text), m_8(text2), m_12(text3), m_16(value2), m_20(value3)
{
}

Browser7Tmp::Browser7Tmp(CHBString *text, SData *data, SData2 *object, SData3 *object2)
    : m_0(*text), m_4(data->m_0), m_8(object->m_0), m_12(object2->m_0)
{
}

CBrowserOpenWindowData::CBrowserOpenWindowData(const int &value, const CHBString &text, const int &value2, const int &value3)
    : m_0(value), m_4(text), m_8(value2), m_12(value3)
{
}

CBrowserCookieDialogData::CBrowserCookieDialogData(const int &value, CHBString *text, CHBString *text2)
    : m_0(value), m_4(*text), m_8(*text2)
{
}

BMsg61ac::BMsg61ac(int value, const int &value2, const CHBString &text, const unsigned int &value3)
    : Browser7Base(value), m_12(value2), m_16(text), m_20(value3)
{
}

BMsg64a8::BMsg64a8(int value, int value2, CBrowserState *browserState, Browser7G *object)
    : Browser7Base(value), m_12(value2), m_16(*browserState), m_484(*object)
{
}

CBrowserInitMsg::CBrowserInitMsg(int value, const int &value2, const int &value3, const int &value4, const CBrowserState &browserState, const CBrowserFontList &browserFontList, const CBrowserScrollbarConfig &browserScrollbarConfig, const int &value5, const int &value6, const int &value7, const int &value8, const int &value9, const int &value10)
    : Browser7Base(value), m_12(browserState), m_480(value2), m_484(value3), m_488(value4), m_492(browserFontList), m_540(browserScrollbarConfig), m_808(value5), m_812(value6), m_816(value7), m_820(value8), m_824(value9), m_828(value10)
{
}

SData4::SData4()
    : m_8(-1), m_12(0)
{
}

BDD::~BDD()
{
    release();
}

int CBrowserQueue::waitEmpty(int timeout)
{
    return fifo()->update(timeout);
}
