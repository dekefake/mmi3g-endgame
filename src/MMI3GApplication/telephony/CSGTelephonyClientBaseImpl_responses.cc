/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

extern const CHBTraceInfo traceTelPower __asm__("d_09d0711c");
extern const CHBTraceInfo tracePhoneEnable __asm__("d_09d07110");
extern const char s_telPower[] __asm__("s_097049c8");
extern const char s_restartFsm[] __asm__("s_09704a14");
extern const char s_phoneEnable[] __asm__("s_09704e04");

class CTelephonyClientFsm {
public:
    void restart() __asm__("FUN_09226c74");
};

class CSGTelephonyClientBaseImplData {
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
    virtual void vf52(); virtual void vf53(); virtual void vf54(); virtual void vf55();
    virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60();
    virtual void responsePhoneEnable(const int &result);
    virtual void vf62(); virtual void vf63(); virtual void vf64(); virtual void vf65();
    virtual void vf66(); virtual void vf67();
    virtual void responseTelPower(const int &result);

    char m_pad4[1264];
    CTelephonyClientFsm *m_fsm;
};

class CSGTelephonyClientBaseImpl {
public:
    int convertError(int error) __asm__("FUN_089949ec");
    void requestTelPowerFailed(int error) __asm__("FUN_08994ab0");
    void requestPhoneEnableFailed(int error) __asm__("FUN_08994cf8");

    char m_pad0[28];
    CSGTelephonyClientBaseImplData *m_data;
};

void CSGTelephonyClientBaseImpl::requestTelPowerFailed(int error)
{
    CHBTrace trace(&traceTelPower);
    if (error == 517) {
        m_data->responseTelPower(0);
    } else {
        trace.info(s_telPower);
        m_data->responseTelPower(convertError(error));
        trace.info(s_restartFsm);
        m_data->m_fsm->restart();
    }
}

void CSGTelephonyClientBaseImpl::requestPhoneEnableFailed(int error)
{
    CHBTrace trace(&tracePhoneEnable);
    trace.info(s_phoneEnable);
    m_data->responsePhoneEnable(convertError(error));
}
