/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamC1Ei=0x0807d454 _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CHBMemoryStream {
public:
    CHBMemoryStream(int data);
    ~CHBMemoryStream();

private:
    char m_data[24];
};

struct CNavMostDeviceRef {
    char m_pad[20];
    int m_handle;
};

void navData_g_0(int arg) __asm__("FUN_08e3a9d8");
int navData_h_1(int device) __asm__("FUN_081a9144");
int navData_k_2(int para) __asm__("FUN_0809baa4");
int navData_m_3(int target, const CHBMemoryStream &payload) __asm__("FUN_08e3b020");
extern const CHBTraceInfo traceNavData1 __asm__("d_09d10adc");
extern const char fmtNavData1[] __asm__("s_09865298");
void navData_g_4(int arg) __asm__("FUN_08e31074");
int navData_m_5(int target, const CHBMemoryStream &payload) __asm__("FUN_08e313d4");
extern const CHBTraceInfo traceNavData2 __asm__("d_09d10adc");
extern const char fmtNavData2[] __asm__("s_098652d4");
int navData_h_6(int device) __asm__("FUN_081a9204");
extern const CHBTraceInfo traceNavData3 __asm__("d_09d10ab8");
extern const char fmtNavData3[] __asm__("s_098653c0");
void navData_g_7(int arg) __asm__("FUN_081b02d4");
int navData_h_8(int device) __asm__("FUN_081a933c");
int navData_m_9(int target, const CHBMemoryStream &payload) __asm__("FUN_081b04b4");
extern const CHBTraceInfo traceNavData4 __asm__("d_09d10b54");
extern const char fmtNavData4[] __asm__("s_09865918");
int navData_h_10(int device) __asm__("FUN_081a9354");
extern const CHBTraceInfo traceNavData5 __asm__("d_09d10b48");
extern const char fmtNavData5[] __asm__("s_09865950");
int navData_h_11(int device) __asm__("FUN_081a936c");
extern const CHBTraceInfo traceNavData6 __asm__("d_09d10b3c");
extern const char fmtNavData6[] __asm__("s_09865990");
int navData_h_12(int device) __asm__("FUN_081a9384");
extern const CHBTraceInfo traceNavData7 __asm__("d_09d10b30");
extern const char fmtNavData7[] __asm__("s_098659d0");
void navData_g_13(int arg) __asm__("FUN_08e338c8");
int navData_h_14(int device) __asm__("FUN_081a90cc");
int navData_m_15(int target, const CHBMemoryStream &payload) __asm__("FUN_08e33b7c");
extern const CHBTraceInfo traceNavData8 __asm__("d_09d10ce0");
extern const char fmtNavData8[] __asm__("s_09866b40");
int navData_h_16(int device) __asm__("FUN_081a960c");
extern const CHBTraceInfo traceNavData9 __asm__("d_09d10d10");
extern const char fmtNavData9[] __asm__("s_09866ed8");
int navData_h_17(int device) __asm__("FUN_081a8a60");
int navData_m_18(int target, const CHBMemoryStream &payload) __asm__("FUN_08e3bdfc");
extern const CHBTraceInfo traceNavData10 __asm__("d_09d10bfc");
extern const char fmtNavData10[] __asm__("s_09865f48");
int navData_h_19(int device) __asm__("FUN_081a8a88");
extern const CHBTraceInfo traceNavData11 __asm__("d_09d10be4");
extern const char fmtNavData11[] __asm__("s_09865f98");
int navData_h_20(int device) __asm__("FUN_081a8ab0");
int navData_m_21(int target, const CHBMemoryStream &payload) __asm__("FUN_08e3f52c");
extern const CHBTraceInfo traceNavData12 __asm__("d_09d10bcc");
extern const char fmtNavData12[] __asm__("s_09865fe4");
int navData_h_22(int device) __asm__("FUN_081a8ad8");
int navData_m_23(int target, const CHBMemoryStream &payload) __asm__("FUN_08e38ba8");
extern const CHBTraceInfo traceNavData13 __asm__("d_09d10bc0");
extern const char fmtNavData13[] __asm__("s_0986602c");
int navData_h_24(int device) __asm__("FUN_081a8f7c");
extern const CHBTraceInfo traceNavData14 __asm__("d_09d10ca4");
extern const char fmtNavData14[] __asm__("s_098668b8");
int navData_h_25(int device) __asm__("FUN_081a8c04");
extern const CHBTraceInfo traceNavData15 __asm__("d_09d10e00");
extern const char fmtNavData15[] __asm__("s_098678dc");

class CNavMostDataHandler {
public:
    int handleData1(int target) __asm__("FUN_08e27a64");
    int handleData2(int target) __asm__("FUN_08e27b00");
    int handleData3(int target) __asm__("FUN_08e27d1c");
    int handleData4(int target) __asm__("FUN_08e28a34");
    int handleData5(int target) __asm__("FUN_08e28ad0");
    int handleData6(int target) __asm__("FUN_08e28b6c");
    int handleData7(int target) __asm__("FUN_08e28c08");
    int handleData8(int target) __asm__("FUN_08e2b10c");
    int handleData9(int target) __asm__("FUN_08e2bfc4");
    int handleData10(int target) __asm__("FUN_08e29c90");
    int handleData11(int target) __asm__("FUN_08e29dcc");
    int handleData12(int target) __asm__("FUN_08e29f08");
    int handleData13(int target) __asm__("FUN_08e29f9c");
    int handleData14(int target) __asm__("FUN_08e2ac3c");
    int handleData15(int target) __asm__("FUN_08e2d6b8");

private:
    char m_0[124];
    CNavMostDeviceRef m_deviceRef;
};

int CNavMostDataHandler::handleData1(int target)
{
    CNavMostDeviceRef *ref = &m_deviceRef;
    CHBTrace trace(&traceNavData1);
    navData_g_0(target);
    int raw = navData_k_2(navData_h_1(ref->m_handle) + 432);
    int ok = navData_m_3(target, CHBMemoryStream(raw));
    if (!ok)
        trace.info(fmtNavData1);
    return ok;
}
int CNavMostDataHandler::handleData2(int target)
{
    CNavMostDeviceRef *ref = &m_deviceRef;
    CHBTrace trace(&traceNavData2);
    navData_g_4(target);
    int raw = navData_k_2(navData_h_1(ref->m_handle) + 432);
    int ok = navData_m_5(target, CHBMemoryStream(raw));
    if (!ok)
        trace.info(fmtNavData2);
    return ok;
}
int CNavMostDataHandler::handleData3(int target)
{
    CNavMostDeviceRef *ref = &m_deviceRef;
    CHBTrace trace(&traceNavData3);
    navData_g_0(target);
    int raw = navData_k_2(navData_h_6(ref->m_handle) + 424);
    int ok = navData_m_3(target, CHBMemoryStream(raw));
    if (!ok)
        trace.info(fmtNavData3);
    return ok;
}
int CNavMostDataHandler::handleData4(int target)
{
    CNavMostDeviceRef *ref = &m_deviceRef;
    CHBTrace trace(&traceNavData4);
    navData_g_7(target);
    int raw = navData_k_2(navData_h_8(ref->m_handle) + 572);
    int ok = navData_m_9(target, CHBMemoryStream(raw));
    if (!ok)
        trace.info(fmtNavData4);
    return ok;
}
int CNavMostDataHandler::handleData5(int target)
{
    CNavMostDeviceRef *ref = &m_deviceRef;
    CHBTrace trace(&traceNavData5);
    navData_g_7(target);
    int raw = navData_k_2(navData_h_10(ref->m_handle) + 500);
    int ok = navData_m_9(target, CHBMemoryStream(raw));
    if (!ok)
        trace.info(fmtNavData5);
    return ok;
}
int CNavMostDataHandler::handleData6(int target)
{
    CNavMostDeviceRef *ref = &m_deviceRef;
    CHBTrace trace(&traceNavData6);
    navData_g_7(target);
    int raw = navData_k_2(navData_h_11(ref->m_handle) + 432);
    int ok = navData_m_9(target, CHBMemoryStream(raw));
    if (!ok)
        trace.info(fmtNavData6);
    return ok;
}
int CNavMostDataHandler::handleData7(int target)
{
    CNavMostDeviceRef *ref = &m_deviceRef;
    CHBTrace trace(&traceNavData7);
    navData_g_7(target);
    int raw = navData_k_2(navData_h_12(ref->m_handle) + 432);
    int ok = navData_m_9(target, CHBMemoryStream(raw));
    if (!ok)
        trace.info(fmtNavData7);
    return ok;
}
int CNavMostDataHandler::handleData8(int target)
{
    CNavMostDeviceRef *ref = &m_deviceRef;
    CHBTrace trace(&traceNavData8);
    navData_g_13(target);
    int raw = navData_k_2(navData_h_14(ref->m_handle) + 424);
    int ok = navData_m_15(target, CHBMemoryStream(raw));
    if (!ok)
        trace.info(fmtNavData8);
    return ok;
}
int CNavMostDataHandler::handleData9(int target)
{
    CNavMostDeviceRef *ref = &m_deviceRef;
    CHBTrace trace(&traceNavData9);
    navData_g_7(target);
    int raw = navData_k_2(navData_h_16(ref->m_handle) + 432);
    int ok = navData_m_9(target, CHBMemoryStream(raw));
    if (!ok)
        trace.info(fmtNavData9);
    return ok;
}
int CNavMostDataHandler::handleData10(int target)
{
    CNavMostDeviceRef *ref = &m_deviceRef;
    CHBTrace trace(&traceNavData10);
    int raw = navData_k_2(navData_h_17(ref->m_handle) + 424);
    int ok = navData_m_18(target, CHBMemoryStream(raw));
    if (!ok)
        trace.info(fmtNavData10);
    return ok;
}
int CNavMostDataHandler::handleData11(int target)
{
    CNavMostDeviceRef *ref = &m_deviceRef;
    CHBTrace trace(&traceNavData11);
    int raw = navData_k_2(navData_h_19(ref->m_handle) + 424);
    int ok = navData_m_18(target, CHBMemoryStream(raw));
    if (!ok)
        trace.info(fmtNavData11);
    return ok;
}
int CNavMostDataHandler::handleData12(int target)
{
    CNavMostDeviceRef *ref = &m_deviceRef;
    CHBTrace trace(&traceNavData12);
    int raw = navData_k_2(navData_h_20(ref->m_handle) + 424);
    int ok = navData_m_21(target, CHBMemoryStream(raw));
    if (!ok)
        trace.info(fmtNavData12);
    return ok;
}
int CNavMostDataHandler::handleData13(int target)
{
    CNavMostDeviceRef *ref = &m_deviceRef;
    CHBTrace trace(&traceNavData13);
    int raw = navData_k_2(navData_h_22(ref->m_handle) + 424);
    int ok = navData_m_23(target, CHBMemoryStream(raw));
    if (!ok)
        trace.info(fmtNavData13);
    return ok;
}
int CNavMostDataHandler::handleData14(int target)
{
    CNavMostDeviceRef *ref = &m_deviceRef;
    CHBTrace trace(&traceNavData14);
    int raw = navData_k_2(navData_h_24(ref->m_handle) + 424);
    int ok = navData_m_18(target, CHBMemoryStream(raw));
    if (!ok)
        trace.info(fmtNavData14);
    return ok;
}
int CNavMostDataHandler::handleData15(int target)
{
    CNavMostDeviceRef *ref = &m_deviceRef;
    CHBTrace trace(&traceNavData15);
    int raw = navData_k_2(navData_h_25(ref->m_handle) + 432);
    int ok = navData_m_3(target, CHBMemoryStream(raw));
    if (!ok)
        trace.info(fmtNavData15);
    return ok;
}
