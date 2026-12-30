/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

extern const CHBTraceInfo traceStartAutostore __asm__("d_09d08790");
extern const CHBTraceInfo traceStopAutostore __asm__("d_09d08784");
extern const char s_startEnter[] __asm__("s_097189e4");
extern const char s_startCall[] __asm__("s_09718a10");
extern const char s_startInactive[] __asm__("s_09718a68");
extern const char s_startFail[] __asm__("s_09718ab0");
extern const char s_stopEnter[] __asm__("s_09718ae0");
extern const char s_stopCall[] __asm__("s_09718b0c");
extern const char s_stopInactive[] __asm__("s_09718b60");
extern const char s_stopFail[] __asm__("s_09718ba8");

class CTVTunerDevCtrl {
public:
    void requestStartAutostore() __asm__("FUN_08478114");
    void requestStopAutostore() __asm__("FUN_0847813c");
};

struct CTVTunerState {
    int mode() const { return m_mode; }

    int m_mode;
};

class CTVTunerPresCtrl {
public:
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51();
    virtual void responseStartAutostore(const int &result);
    virtual void responseStopAutostore(const int &result);

    void requestStartAutostore() __asm__("FUN_089b7050");
    void requestStopAutostore() __asm__("FUN_089b70e4");

    char m_pad4[104];
    CTVTunerState m_state;
    char m_pad112[764];
    CTVTunerDevCtrl *m_devCtrl;
};

void CTVTunerPresCtrl::requestStartAutostore()
{
    CHBTrace trace(&traceStartAutostore);
    trace.info(s_startEnter);
    if (m_state.mode() == 3) {
        trace.info(s_startCall);
        m_devCtrl->requestStartAutostore();
    } else {
        trace.info(s_startInactive);
        trace.info(s_startFail);
        responseStartAutostore(0);
    }
}

void CTVTunerPresCtrl::requestStopAutostore()
{
    CHBTrace trace(&traceStopAutostore);
    trace.info(s_stopEnter);
    if (m_state.mode() == 3) {
        trace.info(s_stopCall);
        m_devCtrl->requestStopAutostore();
    } else {
        trace.info(s_stopInactive);
        trace.info(s_stopFail);
        responseStopAutostore(0);
    }
}
