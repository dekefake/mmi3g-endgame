/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11AMGuardItemD1Ev=0x0837cf8c _ZN15SAudioItem1ItemD1Ev=0x0807cc68 _ZdlPv=0x0807e414 .LC0=0x09464c84 .LC1=0x09464c94 */
class AMGuard;
class AMGuardItem;
class CAmpLCTimerListener;
class CAmpLCTimerListenerData;
class CAmpLCTimerListenerItem;
class CGTelAudioHandler;
class CHBTimer;
class CSGTelephonyProxy;
class CSpeechJob;
class CSpeechRequest;
class CSpeechRequestObject3;
class SAudioItem1;
class SAudioItem1Item;
class SRouteState;

class SAudioItem1Item {
public:
    ~SAudioItem1Item();
};

class SAudioItem1 {
public:
    void release() __asm__("FUN_0807cc80");
};

class SRouteState {
public:
    int m_0[9];
    int m_36;
};

class CSpeechRequestObject3 {
public:
    void get_dbm_status() __asm__("FUN_082b6ba4");
};

class CSpeechRequest {
public:
    int handleFinish(int value) __asm__("FUN_082bab4c");
    int finish(int id) __asm__("FUN_082bab28");

    int m_0;
    char m_4;
};

class CSpeechJob {
public:
    int handleAddText(const char *value) __asm__("FUN_082d2e8c");
    int addText(const char *text, int length) __asm__("FUN_082d2dd0");
};

class CAmpLCTimerListener {
public:
    int vf08(CAmpLCTimerListenerData *data) __asm__("FUN_0836f65c");

    int m_0[4];
    CAmpLCTimerListenerItem *m_16;
};

class CHBTimer {
public:
    bool operator==(const CHBTimer &other) const __asm__("FUN_080949b0");
};

class CAmpLCTimerListenerItem {
public:
    int TimeoutMissingFadeInTimer() __asm__("FUN_0836f608");

    int m_0[13];
    CHBTimer m_52;
    int m_56[3];
    int m_68;
};

class CAmpLCTimerListenerData {
public:
    int m_0[5];
    const CHBTimer *m_20;
};

class AMGuardItem {
public:
    ~AMGuardItem();
};

class AMGuard {
public:
    void amPersistFree() __asm__("FUN_0837cfec");
};

class CGTelAudioHandler {
public:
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
    void vf10(const char *value) __asm__("FUN_08f7e750");

    int m_4[44];
    CSGTelephonyProxy *m_180;
};

class CSGTelephonyProxy {
public:
    static CSGTelephonyProxy *createProxy(const char *roleName) __asm__("FUN_0846f874");
    static void destroyProxy(CSGTelephonyProxy *proxy) __asm__("FUN_0846f8e8");
};

unsigned textLength(const char *) __asm__("FUN_0804cc08");
void get_dbm_status(const char *) __asm__("FUN_082b6768");
int playSpeech(int, const char *) __asm__("FUN_082d2fd0");
int breakDatabaseJob() __asm__("FUN_08ebca54");
extern SAudioItem1Item *s_audioItem1Value __asm__("d_09a313b0");
extern AMGuardItem *s_aMGuardValue __asm__("d_09a336f0");
extern SRouteState routeState __asm__("d_09cb85e8");
extern int targetVersion __asm__("d_09cb86a8");
extern int wayVersion __asm__("d_09cb86ac");
extern signed char s_speechRequestObject3Value2 __asm__("d_09cb86d4");
extern int s_speechRequestObject3Value __asm__("d_09cb86d8");

void SAudioItem1::release()
{
    delete s_audioItem1Value;
    s_audioItem1Value = 0;
}

void CSpeechRequestObject3::get_dbm_status()
{
    targetVersion = -1;
    wayVersion = -1;
    ::get_dbm_status("init_dbmjob/1");
    if ((unsigned)(routeState.m_36 - 4) <= 1) {
        breakDatabaseJob();
        ::get_dbm_status("init_dbmjob/2");
    }
    s_speechRequestObject3Value = 0;
    s_speechRequestObject3Value2 = 0;
}

int CSpeechRequest::handleFinish(int value)
{
    if (value != m_0)
        return -1;
    playSpeech(0, &m_4);
    finish(value);
    return 0;
}

int CSpeechJob::handleAddText(const char *value)
{
    if (!value)
        return 0;
    return addText(value, textLength(value));
}

int CAmpLCTimerListener::vf08(CAmpLCTimerListenerData *data)
{
    bool value = m_16->m_52.operator==(*data->m_20);
    if (!value || !m_16->m_68)
        return value;
    return m_16->TimeoutMissingFadeInTimer();
}

void AMGuard::amPersistFree()
{
    delete s_aMGuardValue;
}

void CGTelAudioHandler::vf10(const char *value)
{
    if (m_180) {
        vf5c();
        CSGTelephonyProxy::destroyProxy(m_180);
        m_180 = 0;
        vf64();
    }
    m_180 = CSGTelephonyProxy::createProxy(value);
    vf58();
    vf14();
}
