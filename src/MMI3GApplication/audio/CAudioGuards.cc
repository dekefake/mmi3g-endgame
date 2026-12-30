/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0970f8b0 .LC1=0x0970f8c4 */
class ACTransition;
class ACTransitionItem;
class AudioManager;
class CAmpBits;
class CAmplifierProperty202;
class CDiagnoseSpeechClientBaseStub;
class CDiagnoseSpeechServiceImpl;
class CDiagnoseSpeechServiceImplItem;
class CGAudioManagementDevCtrl;
class CHBBuffer;
class CHBSharedBufferRef;
class CRequestActionHandlerBaseEventReceiver;
class CSpeechGrammar;
class CSpeechStatistics;
class CSpeechSubSystemConfigPtr;
class CSpeechSubSystemConfigPtrItem;
class CTTSDevice;
class CTTSNotificationConsumer;
class SSEntry;

class CHBSharedBufferRef {
public:
    void retain(CHBBuffer *buffer) __asm__("FUN_0807d398");

    CHBBuffer *m_0;
};

class CHBBuffer {
public:
    void retain() __asm__("FUN_0807d34c");
};

class AudioManager {
public:
    void doForward() __asm__("FUN_08380564");
};

class CRequestActionHandlerBaseEventReceiver {
public:
    void forward() __asm__("FUN_08365c38");
};

class SSEntry {
public:
    void opDeleteArr() __asm__("FUN_08377834");

    int m_0;
    void *m_4;
    int m_8;
};

class ACTransitionItem {
public:
    virtual void vf00();
    virtual void vf04();
};

class ACTransition {
public:
    void store() __asm__("FUN_08383a00");
};

class CGAudioManagementDevCtrl {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    bool check() __asm__("FUN_085d46ac");
    bool check2() __asm__("FUN_085d46d0");
};

class CDiagnoseSpeechServiceImplItem {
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
};

class CDiagnoseSpeechServiceImpl {
public:
    bool check() __asm__("FUN_086070e8");
    bool check2() __asm__("FUN_0860710c");
    bool check3() __asm__("FUN_08607130");
};

class CTTSNotificationConsumer {
public:
    CTTSDevice *getDevice() __asm__("FUN_089a7420");

    int m_0[5];
    CTTSDevice *m_20;
};

class CSpeechSubSystemConfigPtr {
public:
    void forward() __asm__("FUN_089de46c");

    CSpeechSubSystemConfigPtrItem *m_0;
};

class CSpeechSubSystemConfigPtrItem {
public:
    virtual ~CSpeechSubSystemConfigPtrItem();
};

class CAmpBits {
public:
    bool test(int index) const __asm__("FUN_0809b520");
};

class CAmplifierProperty202 {
public:
    bool vf4c() __asm__("FUN_08c5b4f4");

    int m_0[94];
    CAmpBits m_376;
};

class CSpeechGrammar {
public:
    void forward() __asm__("FUN_08e5a7e0");
    void setResult(const char *text, int id) __asm__("FUN_08e5ab84");

    void (*m_0)(int);
    int m_4;
};

class CSpeechStatistics {
public:
    void setSteps(int steps) __asm__("FUN_08e5abb2");

    void (*m_0)(int);
    int m_4;
};

class CDiagnoseSpeechClientBaseStub {
public:
    void vf40(int value) __asm__("FUN_09084578");
    void sendAttribute(unsigned id) __asm__("FUN_09084130");

    int m_0[47];
    unsigned short m_188;
    char m_190[2];
    int m_192[12];
    int m_240;
};

void opDeleteArr(void *) __asm__("FUN_0807e79c");
void hbCheckFailed(int, const char *, const char *) __asm__("FUN_0807eea8");
extern AudioManager *audioManager __asm__("d_09a3352c");
extern signed char s_aCTransitionValue __asm__("d_09a376f8");
extern ACTransitionItem *s_aCTransitionValue2 __asm__("d_09a376fc");
extern CGAudioManagementDevCtrl *audioManagementDevCtrl __asm__("d_09a37c78");
extern CDiagnoseSpeechServiceImplItem *s_diagnoseSpeechServiceImplValue __asm__("d_09a38404");

void CHBSharedBufferRef::retain(CHBBuffer *buffer)
{
    m_0 = buffer;
    if (buffer)
        buffer->retain();
}

void CRequestActionHandlerBaseEventReceiver::forward()
{
    if (audioManager)
        audioManager->doForward();
}

void SSEntry::opDeleteArr()
{
    m_8 = 0;
    if (m_4)
        ::opDeleteArr(m_4);
}

void ACTransition::store()
{
    if (s_aCTransitionValue && s_aCTransitionValue2) {
        s_aCTransitionValue2->vf04();
        s_aCTransitionValue2 = 0;
    }
}

bool CGAudioManagementDevCtrl::check()
{
    if (audioManagementDevCtrl)
        audioManagementDevCtrl->vf1c();
    return false;
}

bool CGAudioManagementDevCtrl::check2()
{
    if (audioManagementDevCtrl)
        audioManagementDevCtrl->vf18();
    return false;
}

bool CDiagnoseSpeechServiceImpl::check()
{
    if (s_diagnoseSpeechServiceImplValue)
        s_diagnoseSpeechServiceImplValue->vf1c();
    return false;
}

bool CDiagnoseSpeechServiceImpl::check2()
{
    if (s_diagnoseSpeechServiceImplValue)
        s_diagnoseSpeechServiceImplValue->vf20();
    return false;
}

bool CDiagnoseSpeechServiceImpl::check3()
{
    if (s_diagnoseSpeechServiceImplValue)
        s_diagnoseSpeechServiceImplValue->vf24();
    return false;
}

CTTSDevice *CTTSNotificationConsumer::getDevice()
{
    if (!m_20)
        hbCheckFailed(114, "CTTSPresCtrl.cpp", "No TTS Proxy available!");
    return m_20;
}

void CSpeechSubSystemConfigPtr::forward()
{
    delete m_0;
}

bool CAmplifierProperty202::vf4c()
{
    bool result = false;
    if (m_376.test(0))
        result = true;
    return result;
}

void CSpeechGrammar::forward()
{
    if (m_0)
        m_0(m_4);
}

void CSpeechGrammar::setResult(const char *text, int id)
{
    if (m_0)
        m_0(m_4);
}

void CSpeechStatistics::setSteps(int steps)
{
    if (m_0)
        m_0(m_4);
}

void CDiagnoseSpeechClientBaseStub::vf40(int value)
{
    if (m_240 != 2 || m_188 != value) {
        m_188 = value;
        sendAttribute(-1073741813);
    }
}
