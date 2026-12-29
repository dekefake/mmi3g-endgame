/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0993c2e8 .LC1=0x0993c328 .LC2=0x0993c468 .LC3=0x0993c4a4 .LC4=0x0993c4e4 .LC5=0x0993c524 .LC6=0x0993c568 .LC7=0x0993c5a0 .LC8=0x0993c664 .LC9=0x0993c698 */
#include "CHBTrace.h"

class CHBTraceArg;
class CHBTraceCommand;
class CSGBluetooth;
class CTestProxyMap;

class CHBTraceArg {
public:
};

class CHBTraceCommand {
public:
    void getArg(const CHBTraceArg &arg, int &value) __asm__("FUN_0807c07c");
};

class CSGBluetooth {
public:
    void doInfo(int &) __asm__("FUN_08fb2fbc");
    void requestSetSecurityMode(const int &mode) __asm__("FUN_08fb2f24");
    void requestSetAccessibleMode(const int &mode) __asm__("FUN_08fb2eec");
    void requestSetInquiryMode(const int &mode) __asm__("FUN_08fb2eb4");
    void requestAbortInquiry(const int &mode) __asm__("FUN_08fb2e38");
};

class CTestProxyMap {
public:
    bool info() __asm__("FUN_08f8b170");
    bool requestSetSecurityMode() __asm__("FUN_08f8b3a4");
    bool requestSetAccessibleMode() __asm__("FUN_08f8b44c");
    bool requestSetInquiryMode() __asm__("FUN_08f8b4f4");
    bool requestAbortInquiry() __asm__("FUN_08f8b650");
};

const char *accessibleModeName(int) __asm__("FUN_093a4b78");
const char *connectionRoleName(int) __asm__("FUN_093a4ad8");
CSGBluetooth *findTestProxy(CTestProxyMap *) __asm__("FUN_08f8a4c0");
const char *inquiryModeName(int) __asm__("FUN_093a4a1c");
const char *reqName31(int) __asm__("FUN_093a49dc");
const char *securityModeName(int) __asm__("FUN_093a4a74");

extern CHBTraceArg requestAbortInquiryArgument __asm__("d_09d76f04");
extern CHBTraceCommand requestAbortInquiryCommand __asm__("d_09d76f14");
extern CHBTraceArg requestSetAccessibleModeArgument __asm__("d_09d76e80");
extern CHBTraceCommand requestSetAccessibleModeCommand __asm__("d_09d76e90");
extern CHBTraceArg requestSetInquiryModeArgument __asm__("d_09d76eac");
extern CHBTraceCommand requestSetInquiryModeCommand __asm__("d_09d76ebc");
extern CHBTraceArg requestSetSecurityModeArgument __asm__("d_09d76e54");
extern CHBTraceCommand requestSetSecurityModeCommand __asm__("d_09d76e64");
extern CHBTraceCommand s_testProxyMapValue __asm__("d_09d76d9c");
extern CHBTraceArg s_testProxyMapValue2 __asm__("d_09d76d8c");
extern CHBTraceInfo traceTest __asm__("d_09d77164");

bool CTestProxyMap::info()
{
    CHBTrace trace(&traceTest);
    int value = 0;
    s_testProxyMapValue.getArg(s_testProxyMapValue2, value);
    CSGBluetooth *sGBluetooth = findTestProxy(this);
    if (sGBluetooth) {
        int value2 = value;
        trace.info("BTDevCtrlTest: requestSetConnectionRole( ConnectionRole=%s )", connectionRoleName(value2));
        sGBluetooth->doInfo(value2);
    } else {
        trace.warning("BTDevCtrlTest: SetConnectionRole(): Invalid role index %d passed", this);
    }
    return false;
}

bool CTestProxyMap::requestSetSecurityMode()
{
    CHBTrace trace(&traceTest);
    int value = 0;
    requestSetSecurityModeCommand.getArg(requestSetSecurityModeArgument, value);
    CSGBluetooth *sGBluetooth = findTestProxy(this);
    if (sGBluetooth) {
        int value2 = value;
        trace.info("BTDevCtrlTest: requestSetSecurityMode( SecurityMode=%s )", securityModeName(value2));
        sGBluetooth->requestSetSecurityMode(value2);
    } else {
        trace.warning("BTDevCtrlTest: SetSecurityMode(): Invalid role index %d passed", this);
    }
    return false;
}

bool CTestProxyMap::requestSetAccessibleMode()
{
    CHBTrace trace(&traceTest);
    int value = 0;
    requestSetAccessibleModeCommand.getArg(requestSetAccessibleModeArgument, value);
    CSGBluetooth *sGBluetooth = findTestProxy(this);
    if (sGBluetooth) {
        int value2 = value;
        trace.info("BTDevCtrlTest: requestSetAccessibleMode( AccessibleMode=%s )", accessibleModeName(value2));
        sGBluetooth->requestSetAccessibleMode(value2);
    } else {
        trace.warning("BTDevCtrlTest: SetAccessibleMode(): Invalid role index %d passed", this);
    }
    return false;
}

bool CTestProxyMap::requestSetInquiryMode()
{
    CHBTrace trace(&traceTest);
    int value = 0;
    requestSetInquiryModeCommand.getArg(requestSetInquiryModeArgument, value);
    CSGBluetooth *sGBluetooth = findTestProxy(this);
    if (sGBluetooth) {
        int value2 = value;
        trace.info("BTDevCtrlTest: requestSetInquiryMode( InquiryMode=%s )", inquiryModeName(value2));
        sGBluetooth->requestSetInquiryMode(value2);
    } else {
        trace.warning("BTDevCtrlTest: SetInquiryMode(): Invalid role index %d passed", this);
    }
    return false;
}

bool CTestProxyMap::requestAbortInquiry()
{
    CHBTrace trace(&traceTest);
    int value = 0;
    requestAbortInquiryCommand.getArg(requestAbortInquiryArgument, value);
    CSGBluetooth *sGBluetooth = findTestProxy(this);
    if (sGBluetooth) {
        int value2 = value;
        trace.info("DevCtrlTest: requestAbortInquiry( AbortionMode=%s )", reqName31(value2));
        sGBluetooth->requestAbortInquiry(value2);
    } else {
        trace.warning("BTDevCtrlTest: AbortInquiry(): Invalid role index %d passed", this);
    }
    return false;
}
