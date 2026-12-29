/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CPMMEMediaBaseC1Ei=0x0879d7b0 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN19CMediastoreListenerC2Ev=0x084666e0 _ZN33CSPHMedialistNotificationListenerC2Ev=0x0918de14 _ZN8CHBTimerC1EP14CPMMEMediaBase=0x08094968 _ZTV14CPMMEMediaBase=0x095ffd30 */
#pragma interface

class CPMMEMediaBase;

class CHBTimerListener {
public:
    CHBTimerListener();
    virtual void vf00();
    virtual void vf04();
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

    char m_unused4[12];
};

class CMediastoreListener {
public:
    CMediastoreListener();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();

    char m_unused4[12];
};

class CSPHMedialistNotificationListener {
public:
    CSPHMedialistNotificationListener();
    virtual void vf00();

    char m_unused4[12];
};

class CHBTimer {
public:
    CHBTimer(CPMMEMediaBase *);

    char m_data0[16];
};

class CPMMEMediaBase : public CHBTimerListener, public CMediastoreListener, public CSPHMedialistNotificationListener {
public:
    CPMMEMediaBase(int value);

    int m_48;
    int m_52;
    int m_56;
    int m_60;
    int m_64;
    CHBTimer m_68;
    CHBTimer m_84;
    CHBTimer m_100;
    int m_116;
};

extern const char s_internalDrive[] __asm__("s_095ffee4");
extern const char s_externalDrive[] __asm__("s_095ffef4");
extern const char s_mmeDevCtrl[] __asm__("s_095fff04");
extern const char s_medialist[] __asm__("s_095fff10");

int lookupDrive(const char *) __asm__("FUN_0844cbe8");
int lookupMmeProxy(const char *) __asm__("FUN_08465ab4");
int get(const char *) __asm__("FUN_0918d630");

CPMMEMediaBase::CPMMEMediaBase(int value)
    : m_48(lookupDrive(s_internalDrive)), m_52(lookupDrive(s_externalDrive)), m_56(lookupMmeProxy(s_mmeDevCtrl)), m_60(get(s_medialist)), m_64(80), m_68(this), m_84(this), m_100(this), m_116(1)
{
}
