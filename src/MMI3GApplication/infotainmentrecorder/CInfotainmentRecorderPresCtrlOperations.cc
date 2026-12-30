/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x096a4eec .LC1=0x096a4f10 .LC2=0x096a4f2c */
#include "CHBTrace.h"

class CInfotainmentRecorderPresCtrl;

class CInfotainmentRecorderPresCtrl {
public:
    void call(int *) __asm__("FUN_088d13e4");
    void call2(unsigned short *) __asm__("FUN_088d1444");
    void call3() __asm__("FUN_088d14a4");
};

extern const CHBTraceInfo traceDsi __asm__("d_09d01818");

void logValue(int, int, int) __asm__("FUN_090284ac");
void ircSendStatus(int) __asm__("FUN_0902896c");

void CInfotainmentRecorderPresCtrl::call(int *data)
{
    CHBTrace trace(&traceDsi);
    trace.info("requestBackupTrigger: trigger: %d", *data);
    logValue(*data, 0, 0);
}

void CInfotainmentRecorderPresCtrl::call2(unsigned short *data)
{
    CHBTrace trace(&traceDsi);
    trace.info("requestLogInit: FID: %#x", *data);
    ircSendStatus(*data);
}

void CInfotainmentRecorderPresCtrl::call3()
{
    CHBTrace trace(&traceDsi);
    trace.info("requestLogBackup");
    logValue(63, 0, 0);
}
