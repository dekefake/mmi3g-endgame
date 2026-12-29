/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CImageViewC1EP15CSwdlFlashEvent=0x086eb71c _ZN10CSwdlFlashC1Ev=0x086de010 _ZN12CSWTimerBaseC2Ev=0x086ed1ac _ZN14CSwdlTimerDataC1EP6SData2=0x086ed220 _ZN15CHBWorkerThreadC2Ev=0x08c781e8 _ZN15CSwdlFlashEventC1ERKS_=0x086eb6c4 _ZN18CGSwdlProgressBaseC2Eiii=0x086edbe4 _ZN6SData3C1Ei=0x086ef42c _ZN8CHBTimerC2Ei=0x08094920 _ZN8CSwdlCrcC1Ei=0x08c7cd80 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CSwdlLockC1Ei=0x086eb0e4 _ZTV10CImageView=0x095ced78 _ZTV6SData3=0x095d0030 _ZTV9CSwdlLock=0x095ced2c */
#pragma interface

class SData4;
class SData5;
class CHBString2;
class SData2;

class CSwdlLock {
public:
    CSwdlLock(int value);
    virtual void vf00();

    int m_4;
};

class CHBWorkerThread {
public:
    CHBWorkerThread();
    ~CHBWorkerThread();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();

    char m_unused4[40];
};

class CGSwdlProgressBase {
public:
    CGSwdlProgressBase(int, int, int);
    ~CGSwdlProgressBase();
    virtual void vf00();

    char m_unused4[24];
};

class CSwdlCrc {
public:
    CSwdlCrc(int);
    ~CSwdlCrc();

    char m_data0[12];
};

class CSwdlFlash {
public:
    CSwdlFlash();
    ~CSwdlFlash();

    char m_data0[8];
};

class CSwdlFlashEvent {
public:
    CSwdlFlashEvent(const CSwdlFlashEvent &other);
    ~CSwdlFlashEvent();

    char m_data0[40];
};

class CImageView : public CHBWorkerThread, public CGSwdlProgressBase {
public:
    CImageView(CSwdlFlashEvent *swdlFlashEvent);

    CSwdlCrc m_72;
    int m_84;
    CSwdlFlash m_88;
    CSwdlFlashEvent m_96;
    int m_136;
    int m_140;
    int m_144;
    int m_148;
};

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    char m_data0[4];
};

class CSwdlTimerData {
public:
    CSwdlTimerData(SData2 *object);

    CHBString m_0;
    CHBString m_4;
    int m_8;
    int m_12;
    CHBString m_16;
};

class CSWTimerBase {
public:
    CSWTimerBase();
    ~CSWTimerBase();
    virtual void vf00();

    char m_unused4[4];
};

class CHBTimer {
public:
    CHBTimer(int);
    ~CHBTimer();

    char m_data[4];
};

class SData3 : public CSWTimerBase, public CHBTimer {
public:
    SData3(int value);
};

class CSwdlTimerHelper {
public:
    void createTimer(SData4 *, const CHBString2 &) __asm__("FUN_086ea634");
};

class SData4 {
public:
    SData5 *m_0;
};

class SData5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(int, int);
};

class SData2 {
public:
    CHBString m_0;
    CHBString m_4;
    int m_8;
    int m_12;
    CHBString m_16;
};

class SData {
public:
    char m_unused0[20];
    int m_20;
};

void swdlStartTimer(CSwdlTimerHelper *self, SData4 *slot, const CHBString2 &name, int timeoutMs, int flag) __asm__("FUN_086ea680");
int handle(int, int) __asm__("FUN_086e2cc0");
int hbTimerEquals(int, int) __asm__("FUN_080949b0");
int hbTimerEquals2(int value, SData *data) __asm__("FUN_086ef514");

void swdlStartTimer(CSwdlTimerHelper *self, SData4 *slot, const CHBString2 &name, int timeoutMs, int flag)
{
    self->createTimer(slot, name);
    slot->m_0->vf08(timeoutMs, flag);
}

CSwdlLock::CSwdlLock(int value)
    : m_4(value)
{
    handle(value, 1);
}

CImageView::CImageView(CSwdlFlashEvent *swdlFlashEvent)
    : CGSwdlProgressBase(0, 3, 3), m_72(1), m_84(0), m_96(*swdlFlashEvent), m_136(0), m_140(0), m_144(0), m_148(0)
{
}

CSwdlTimerData::CSwdlTimerData(SData2 *object)
    : m_0(object->m_0), m_4(object->m_4), m_8(object->m_8), m_12(object->m_12), m_16(object->m_16)
{
}

SData3::SData3(int value)
    : CHBTimer(value)
{
}

int hbTimerEquals2(int value, SData *data)
{
    return hbTimerEquals(data->m_20, value + 8);
}
