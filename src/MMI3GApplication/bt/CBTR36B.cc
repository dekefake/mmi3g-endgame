/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/telephony */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CTelephonyDevicePhoneClientBaseImpl.h"

extern const CHBTraceInfo traceResponseGetPINCount __asm__("d_09d06e7c");
extern const char msgInvalidNoLock[] __asm__("s_09700928");
extern const char msgInvalidLocked[] __asm__("s_0970097c");
extern const char msgInvalid[] __asm__("s_097009d8");
extern const char msgPinCounter[] __asm__("s_09700a14");

static inline int isState(int state, int other)
{
    return state == other;
}

static inline int isStateBetween(int state, int first, int last)
{
    return (unsigned)(state - first) <= last - first;
}

static inline int isPinLocked(int state)
{
    return isStateBetween(state, 3, 5) | isState(state, 7);
}

static inline int isPukLocked(int state)
{
    return isState(state, 12) | isState(state, 13);
}

void CTelephonyDevicePhoneClientBaseImpl::responseGetPINCount(const int &result, int count)
{
    CHBTrace trace(&traceResponseGetPINCount);
    if (result != 0) {
        m_phone->m_phoneFSM->retryCounter() = 63;
        int lockState = m_phone->m_phoneFSM->getLockState();
        if (lockState == 2) {
            trace.info(msgInvalidNoLock);
            m_phone->m_phoneFSM->onPhoneOn();
        } else if (isPinLocked(lockState) || isPukLocked(lockState)) {
            trace.info(msgInvalidLocked, lockState);
            m_phone->m_phoneFSM->onPhoneOn();
        } else {
            trace.info(msgInvalid);
        }
    } else {
        m_phone->m_phoneFSM->retryCounter() = count;
        trace.info(msgPinCounter, count);
        CTelephonyPhone *phone = m_phone;
        bool isDone = false;
        if (phone->m_phoneFSM->nadReset() == 1 && count == 3) {
            phone->m_phoneFSM->onAutoPinEntry();
            isDone = true;
        }
        if (!isDone)
            phone->m_phoneFSM->onPhoneOn();
        m_phone->m_phoneFSM->setNadReset(0);
    }
}
