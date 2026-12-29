/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CHBIOStreamC1Ev=0x08095a50 _ZN13CHBErrorEventC1EiiP5SData=0x0809272c _ZN14CHBEventObjectC2Ev=0x08076060 _ZN16CGrammarFileBaseC2Ev=0x0809b444 _ZN21CMostStringItemObjectC2Ev=0x0809b3e0 _ZN8CHBTimerD1Ev=0x08094ab4 _ZTV11CHBIOStream=0x093d7eac _ZTV13CHBErrorEvent=0x093d7808 atomic_sub=0x0804bb68 memset=0x0804b7cc */
#pragma interface

class SData;
class CHBProxyMux;
class SData2;

class CHBApplication {
public:
    void query() __asm__("FUN_0809201c");

    char m_unused0[24];
    int m_24;
    char m_unused28[4];
    int m_32;
};

class CHBEventObject {
public:
    CHBEventObject();
    virtual void vf00();

    char m_unused4[16];
};

class CHBErrorEvent : public CHBEventObject {
public:
    CHBErrorEvent(int value, int value2, SData *data);

    short m_20;
    char m_unused22[2];
    int m_24;
    int m_28;
};

class CHBTimer {
public:
    ~CHBTimer();
    void stop() __asm__("FUN_08094a38");
};

class CGrammarFileBase {
public:
    CGrammarFileBase();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
};

class CMostStringItemObject {
public:
    CMostStringItemObject();
    virtual void vf00();
};

class CHBIOStream : public CGrammarFileBase, public CMostStringItemObject {
public:
    CHBIOStream();
};

class CHBProcessTable {
public:
    int componentName(int) __asm__("FUN_080745f4");
    CHBProxyMux *serverName(int) __asm__("FUN_08074634");
};

class SData {
public:
    int m_0;
};

class CHBProxyMux {
public:
    int threadSlot() __asm__("FUN_08071200");
};

extern SData2 g_data __asm__("d_09a31898");

extern "C" {
void *memset(void *dst, int value, unsigned size);
int atomic_sub(SData2 *, int);
}

int update(int) __asm__("FUN_0807e414");
CHBProcessTable *pfGetA() __asm__("FUN_0804d424");
int pfGetA2(int value2, int value) __asm__("FUN_0809211c");
int pfGetA3(int value2, int value) __asm__("FUN_08092fa0");

void CHBApplication::query()
{
    update(m_32);
    update(m_24);
    memset(this, 0, 56);
}

int pfGetA2(int value2, int value)
{
    return pfGetA()->componentName(value);
}

CHBErrorEvent::CHBErrorEvent(int value, int value2, SData *data)
{
    memset(&m_20, 0, 12);
    m_20 = value;
    m_24 = value2;
    m_28 = data->m_0;
}

int pfGetA3(int value2, int value)
{
    return pfGetA()->serverName(value)->threadSlot();
}

CHBTimer::~CHBTimer()
{
    stop();
    atomic_sub(&g_data, 1);
}

CHBIOStream::CHBIOStream()
{
}
