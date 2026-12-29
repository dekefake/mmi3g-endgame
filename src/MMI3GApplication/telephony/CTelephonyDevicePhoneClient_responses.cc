/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN17CEmergencyNumListC1Ei=0x0806c468 _ZN17CEmergencyNumListD1Ev=0x0804d4b0 */
#pragma interface
#include "CHBTrace.h"

struct CEmergencyNumList {
    CEmergencyNumList(int capacity);
    ~CEmergencyNumList();

    int m_0[4];
};

extern const CHBTraceInfo traceNetReg __asm__("d_09d06d38");
extern const CHBTraceInfo traceEmergFailed __asm__("d_09d06d50");
extern const char s_netReg[] __asm__("s_09700c0c");
extern const char s_emergFailed[] __asm__("s_097010e4");

class CTelephonyPhoneStub {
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
    virtual void vf48(); virtual void vf49(); virtual void vf50();
    virtual void responseNetworkRegistration(const int &result);
    virtual void vf52(); virtual void vf53(); virtual void vf54(); virtual void vf55();
    virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60(); virtual void vf61(); virtual void vf62(); virtual void vf63();
    virtual void vf64(); virtual void vf65(); virtual void vf66(); virtual void vf67();
    virtual void vf68();
    virtual void responseReadEmergencyNumbers(const CEmergencyNumList &numbers, const int &result);
};

class CTelephonyDevicePhoneClientBaseImpl {
public:
    int convertError(const int &error) __asm__("FUN_0898fc60");
    void requestNetworkRegistrationFailed(int error) __asm__("FUN_0898ff28");
    void requestReadEmergencyNumbersFailed(int error) __asm__("FUN_089904a8");

    char m_pad0[44];
    CTelephonyPhoneStub *m_stub;
};

void CTelephonyDevicePhoneClientBaseImpl::requestNetworkRegistrationFailed(int error)
{
    CHBTrace trace(&traceNetReg);
    trace.info(s_netReg);
    m_stub->responseNetworkRegistration(convertError(error));
}

void CTelephonyDevicePhoneClientBaseImpl::requestReadEmergencyNumbersFailed(int error)
{
    CHBTrace trace(&traceEmergFailed);
    trace.info(s_emergFailed, error);
    CEmergencyNumList numbers(0);
    m_stub->responseReadEmergencyNumbers(numbers, convertError(error));
}
