/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x094660bc .LC1=0x09494a84 .LC2=0x094974c0 .LC3=0x094a501c .LC4=0x094e084c .LC5=0x094e2924 .LC6=0x094e2ea0 .LC7=0x094e2e5c .LC8=0x094e2e30 .LC9=0x094e2dc0 .LC10=0x094e36c4 .LC11=0x094e3a58 .LC12=0x094e3a78 .LC13=0x09936848 .LC14=0x09936b78 */
#include "CHBTrace.h"

class ACCtx;
class CAmpLC;
class CAmpLCItem;
class CAudioChannel;
class CAudioMixer;
class CAudioMixerData;
class CAudioSettings;
class CAudioSinkTable;
class CAudioTransitionHandler;
class CAudioTransitionHandlerItem;
class CAudioVector;
class CAudioVectorItem;
class CGTelAudioHandler;
class CGTelAudioHandlerData;
class CHBTimer;
class CRequestActionHandlerBaseEventReceiver;
class CSpeechRequestObject;
class CStatePendingAudioSettings;
class CStatePendingChangeAudioSettings;
class CStatePendingResourceRequest;
class STask;
class STraceChannel;

class CSpeechRequestObject {
public:
    bool wakeTask() __asm__("FUN_082b9228");
};

class STraceChannel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

class CRequestActionHandlerBaseEventReceiver {
public:
    bool info() __asm__("FUN_08365c60");
};

class CAmpLC {
public:
    void resultMixerStart() __asm__("FUN_0836df38");
    void sendVolumeLeveling(unsigned char level) __asm__("FUN_08383548");
    void ResultLinearFade() __asm__("FUN_0836ded0");

    int m_0[36];
    CAmpLCItem *m_144;
};

class CAudioMixer {
public:
    void missingFadeInDetectionStop() __asm__("FUN_08378f90");
    int getValue(CAudioMixerData *audioMixerData, CAudioMixerData *audioMixerData2) __asm__("FUN_0837af1c");

    int m_0[113];
    int m_452;
    int m_456[13];
    CAudioSettings *m_508;
};

class CAudioSettings {
public:
    bool isConfigured(int conn, int feature) __asm__("FUN_08377d28");
    int getValue(int source, int feature) __asm__("FUN_083780a8");
};

class CAudioMixerData {
public:
    int m_0;
};

class CAudioVector {
public:
    void reject(const int &conn, const char &kind, const char &reason) __asm__("FUN_0837e5e4");
    void process() __asm__("FUN_0837e3a4");
    void cleanup() __asm__("FUN_0837f5e0");

    int m_0[13];
    CAudioVectorItem *m_52;
};

class CAudioVectorItem {
public:
    void doReject(const int &, const char &, const char &) __asm__("FUN_083808a4");
};

class CAmpLCItem {
public:
    int markFirst3() __asm__("FUN_08373f3c");
    int doSendVolumeLeveling(unsigned char) __asm__("FUN_08382c44");
    int send(unsigned opType) __asm__("FUN_08c5b6ac");
};

class CStatePendingResourceRequest {
public:
    void vf0c() __asm__("FUN_08383c88");
};

class CStatePendingAudioSettings {
public:
    void vf0c() __asm__("FUN_08383d90");
};

class CStatePendingChangeAudioSettings {
public:
    void vf0c() __asm__("FUN_08383fa0");
};

class CAudioChannel {
public:
    void audioContext() __asm__("FUN_08385fd0");

    int m_0[8];
    char m_32[2];
    unsigned short m_34;
};

class ACCtx {
public:
    int m_0;
    CAudioSinkTable *m_4;
};

class CAudioSinkTable {
public:
    void release(unsigned short sink) __asm__("FUN_0838927c");
};

class CAudioTransitionHandler {
public:
    void resetMixer() __asm__("FUN_08386854");
    void setSourceStop(const int &conn) __asm__("FUN_083868d4");

    int m_0;
    int m_4;
    int m_8[4];
    CAudioVector *m_24;
    int m_28;
    CAudioTransitionHandlerItem *m_32;
};

class CAudioTransitionHandlerItem {
public:
    void resetMixer() __asm__("FUN_08378c2c");
    void doResetMixer() __asm__("FUN_083792a4");
};

class CGTelAudioHandlerData {
public:
    int m_0[5];
    CHBTimer *m_20;
};

class CHBTimer {
public:
    bool operator==(const CHBTimer &other) const __asm__("FUN_080949b0");
};

class CGTelAudioHandler {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    void vf40(CGTelAudioHandlerData *telAudioHandlerData) __asm__("FUN_08f7f9d0");

    int m_4[61];
    CHBTimer m_248;
};

void hbCheckFailed(int, const char *, const char *) __asm__("FUN_0807eea8");
int isCdRequested() __asm__("FUN_082acf30");
void doInfo() __asm__("FUN_08365c38");
const char *connectionName(const int &) __asm__("FUN_0837627c");
ACCtx *audioContext() __asm__("FUN_08384cc8");
int wakeTask(STask *) __asm__("FUN_08e881a4");
extern int s_speechRequestObjectValue2 __asm__("d_09a32ebc");
extern STraceChannel traceInfo __asm__("d_09cb7b44");
extern STask *s_speechRequestObjectValue __asm__("d_09cb8ed8");
extern CHBTraceInfo traceAudioMngWrapper __asm__("d_09cd9120");
extern CHBTraceInfo traceAmpLC __asm__("d_09cd91a4");
extern CHBTraceInfo traceMixerDump __asm__("d_09cd94e4");
extern CHBTraceInfo traceCAudioMixer __asm__("d_09cd94f0");
extern CHBTraceInfo traceRelease __asm__("d_09cd9538");
extern CHBTraceInfo traceAmpLCSend __asm__("d_09cd9580");
extern CHBTraceInfo traceAudioChannel __asm__("d_09cd95c0");
extern CHBTraceInfo traceChannelContext __asm__("d_09cd95cc");
extern CHBTraceInfo traceCAudioTransitionHandler __asm__("d_09cd95e4");
extern CHBTraceInfo traceTelAudio __asm__("d_09d76b4c");

bool CSpeechRequestObject::wakeTask()
{
    if (s_speechRequestObjectValue && isCdRequested()) {
        int value = s_speechRequestObjectValue2;
        s_speechRequestObjectValue2 = value + 1;
        traceInfo.print("ZF shortrun request %ld", value + 1);
        ::wakeTask(s_speechRequestObjectValue);
        return true;
    }
    return false;
}

bool CRequestActionHandlerBaseEventReceiver::info()
{
    CHBTrace trace(&traceAudioMngWrapper);
    trace.info("Callback Reset Audio Management");
    doInfo();
    return false;
}

void CAmpLC::resultMixerStart()
{
    CHBTrace trace(&traceAmpLC);
    trace.info("I* CAmpLC::StatusFadeVolume");
    ResultLinearFade();
}

void CAudioMixer::missingFadeInDetectionStop()
{
    CHBTrace trace(&traceMixerDump);
    if (m_452) {
        trace.warning("CAudioMixer::interruptMixer >>> Mixer was not IDLE");
        m_452 = 0;
    }
}

int CAudioMixer::getValue(CAudioMixerData *audioMixerData, CAudioMixerData *audioMixerData2)
{
    int result = 0;
    CHBTrace trace(&traceCAudioMixer);
    if (m_508->isConfigured(audioMixerData->m_0, audioMixerData2->m_0))
        result = m_508->getValue(audioMixerData->m_0, audioMixerData2->m_0);
    return result;
}

void CAudioVector::reject(const int &conn, const char &kind, const char &reason)
{
    CHBTrace trace(&traceRelease);
    if (trace.isEnabled(2))
        trace.critical("CAudioVector::sendErrorToSC ## %s", connectionName(conn));
    m_52->doReject(conn, kind, reason);
    process();
}

void CAmpLC::sendVolumeLeveling(unsigned char level)
{
    CHBTrace trace(&traceAmpLCSend);
    trace.info("I* CAmpLC::sendVolumeLevelSetGet");
    m_144->doSendVolumeLeveling(level);
    m_144->markFirst3();
    m_144->send(2);
}

void CStatePendingResourceRequest::vf0c()
{
    CHBTrace trace(&traceAudioChannel);
    trace.info("Entering state %s", "CStatePendingResourceRequest");
}

void CStatePendingAudioSettings::vf0c()
{
    CHBTrace trace(&traceChannelContext);
    trace.info("Entering state %s", "CStatePendingAudioSettings");
}

void CStatePendingChangeAudioSettings::vf0c()
{
    CHBTrace trace(&traceChannelContext);
    trace.info("Entering state %s", "CStatePendingChangeAudioSettings");
}

void CAudioChannel::audioContext()
{
    CHBTrace trace(&traceAudioChannel);
    trace.info("CAudioChannel::Reject Sink %x", m_34);
    ::audioContext()->m_4->release(m_34);
}

void CAudioTransitionHandler::resetMixer()
{
    CHBTrace trace(&traceCAudioTransitionHandler);
    trace.info("CAudioTransitionHandler::init");
    m_0 = -1;
    m_4 = 0;
    m_32->doResetMixer();
    m_24->cleanup();
    m_32->resetMixer();
}

void CAudioTransitionHandler::setSourceStop(const int &conn)
{
    CHBTrace trace(&traceCAudioTransitionHandler);
    if (trace.isEnabled(64))
        trace.debug("CAudioTransitionHandler::setSourceStop -> %s", connectionName(conn));
}

void CGTelAudioHandler::vf40(CGTelAudioHandlerData *telAudioHandlerData)
{
    CHBTrace trace(&traceTelAudio);
    if (telAudioHandlerData->m_20->operator==(m_248))
        vf14();
    else
        hbCheckFailed(1249, "CGTelAudioHandler.cpp", "Unhandled timer event received");
}
