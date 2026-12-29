/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CSGTelephonyClientBaseImplData;

class CSGTelephonyClientBaseImpl {
public:
    void onActivationStatusUpdate(const int &onActivationStatusUpdate) __asm__("FUN_08994588");
    static void sendDTMFInProgress(int, const int &set) __asm__("FUN_089948f8");
    static void requestSendDTMFFailed(int, int error2) __asm__("FUN_08994fb8");
    static void responseDialAbort(int, int error2) __asm__("FUN_08994ffc");

    int m_pad[7];
    CSGTelephonyClientBaseImplData *m_telephonyClientBaseImplData;
};

class CSGTelephonyClientBaseImplData {
public:
    int m_pad[317];
    int m_value;
};

extern const CHBTraceInfo traceRequestDialAbortFailed __asm__("d_09d070ec");
extern const CHBTraceInfo traceRequestSendDTMFFailed __asm__("d_09d070f8");
extern const CHBTraceInfo traceOnSendDTMFInProgressUpdate __asm__("d_09d07164");
extern const CHBTraceInfo traceOnActivationStatusUpdate __asm__("d_09d071b8");
extern const char sOnActivationStatusUpdate[] __asm__("s_09704608");
extern const char sSendDTMFInProgressIsSetTo[] __asm__("s_09704714");
extern const char sSendDTMFFailedWithError[] __asm__("s_09704e50");
extern const char sResponseDialAbortFailedWithErrorButResponseServi[] __asm__("s_09704ebc");

void trigger(int) __asm__("FUN_09228868");

void CSGTelephonyClientBaseImpl::onActivationStatusUpdate(const int &onActivationStatusUpdate)
{
    CHBTrace trace(&traceOnActivationStatusUpdate);
    trace.info(sOnActivationStatusUpdate, onActivationStatusUpdate);
    trigger(m_telephonyClientBaseImplData->m_value);
}

void CSGTelephonyClientBaseImpl::sendDTMFInProgress(int, const int &set)
{
    CHBTrace trace(&traceOnSendDTMFInProgressUpdate);
    trace.info(sSendDTMFInProgressIsSetTo, set);
}

void CSGTelephonyClientBaseImpl::requestSendDTMFFailed(int, int error2)
{
    CHBTrace trace(&traceRequestSendDTMFFailed);
    trace.error(sSendDTMFFailedWithError, error2);
}

void CSGTelephonyClientBaseImpl::responseDialAbort(int, int error2)
{
    CHBTrace trace(&traceRequestDialAbortFailed);
    trace.info(sResponseDialAbortFailedWithErrorButResponseServi, error2);
}
