/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CDiagnosis=0x0996f0bc _ZN10CDiagnosisC1Ev=0x08fd33f0 _ZTV12CDiagChannel=0x0996f128 _ZN12CDiagChannelC1Ev=0x08fd38ec */
#pragma interface

extern int g_diagBufFlagA __asm__("d_09a5cb88");
extern int g_diagBufFlagB __asm__("d_09a5cb8c");

void diagOpenBuffer() __asm__("FUN_08fd5604");
void diagCloseBuffer() __asm__("FUN_08fd5624");

class CDiagPrimary {
public:
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
};

class CDiagSecondary {
public:
    virtual void slotA();
};

class CDiagnosis : public CDiagPrimary, public CDiagSecondary {
public:
    CDiagnosis();
    int m_8;
    int m_12;
    int m_16;
};

class CDiagChannelPrimary {
public:
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
};

class CDiagChannel : public CDiagChannelPrimary, public CDiagSecondary {
public:
    CDiagChannel();
};

CDiagnosis::CDiagnosis()
    : m_8(0)
    , m_12(0)
    , m_16(1)
{
}

CDiagChannel::CDiagChannel()
{
}

void diagOpenBuffer()
{
    g_diagBufFlagA = 0;
    g_diagBufFlagB = 0;
}

void diagCloseBuffer()
{
    g_diagBufFlagA = 1;
}
