/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/bt */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CTelephonyFSM.h"

void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceTelephonyFSM __asm__("d_09d8350c");
extern const char *const stateNames[] __asm__("d_099e7044");
extern const char textInitialState[] __asm__("s_099e6138");
extern const char telephonyFSMFile[] __asm__("s_099e6124");
extern const char textInvalidState[] __asm__("s_099e614c");

class CTelephonyFSMContext {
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
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
};

void CTelephonyFSM::resetInitial(const int state)
{
    CHBTrace trace(&traceTelephonyFSM);
    if (m_history[state] != 59)
        resetInitial(m_history[state]);
    trace.info(textInitialState, stateNames[state]);
    switch (state) {
    case 0:
        m_history[state] = 1;
        break;
    case 1:
        m_history[state] = 57;
        break;
    case 2:
        m_context->vf84();
        m_history[state] = 42;
        break;
    case 3:
        m_context->vfa8();
        m_history[state] = 29;
        break;
    case 4:
        m_context->vf80();
        m_history[state] = 5;
        break;
    case 6:
        m_history[state] = 7;
        break;
    case 7:
        m_context->vfb8();
        break;
    case 10:
        m_history[state] = 11;
        break;
    case 12:
        m_history[state] = 13;
        break;
    case 13:
        m_context->vf30();
        m_history[state] = 14;
        break;
    case 14:
        m_noLockStateTimeout.stop();
        m_notifySIMRemoved.stop();
        break;
    case 15:
        m_noPINRetryCounterTimeout.stop();
        break;
    case 16:
        m_networkIdentifierTimeout.stop();
        m_history[state] = 17;
        break;
    case 20:
        m_context->vf90();
        break;
    case 23:
        m_forceAttachedNotFunc.stop();
        break;
    case 24:
        m_forceAttachedNotFunc.stop();
        break;
    case 26:
        m_noNADPowerStatusUpdate.stop();
        break;
    case 27:
        m_noNADPowerStatusUpdate.stop();
        break;
    case 28:
        m_temperatureOutOfRangeRestart.stop();
        break;
    case 30:
        m_noNADRestart.stop();
        break;
    case 31:
        m_noNADPowerStatusUpdate.stop();
        m_history[state] = 32;
        break;
    case 39:
        m_noDeviceHardwareStatusTimeout.stop();
        break;
    case 41:
        m_persistencyRetryTimer.stop();
        break;
    case 42:
        m_persistencyRetryTimer.stop();
        break;
    case 44:
        m_persistencyRetryTimer.stop();
        break;
    case 45:
        m_noNADRestart.stop();
        m_history[state] = 46;
        break;
    case 52:
        m_persistencyRetryTimer.stop();
        break;
    case 54:
        m_context->vf2c();
        m_resetTimeout.stop();
        break;
    case 57:
        m_context->vfa8();
        break;
    case 58:
        m_context->vf98();
        break;
    case 59:
        hbErrorMsg(5776, telephonyFSMFile, textInvalidState);
        break;
    }
}
