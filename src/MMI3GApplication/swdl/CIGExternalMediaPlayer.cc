/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CIGExternalMediaPlayer {
public:
    static void handleRequestSetDriveSpeed() __asm__("FUN_08f8e800");
    static void handleRequestEnableDrive() __asm__("FUN_08f8e83c");
    static void handleRequestDisableDrive() __asm__("FUN_08f8e878");
};

extern const CHBTraceInfo traceHandleRequestDisableDrive __asm__("d_09d773c0");
extern const CHBTraceInfo traceHandleRequestEnableDrive __asm__("d_09d773cc");
extern const CHBTraceInfo traceHandleRequestSetDriveSpeed __asm__("d_09d773d8");
extern const char sPleaseDefineTheProjectSpecificNotificationConsum[] __asm__("s_0993e3b8");

void CIGExternalMediaPlayer::handleRequestSetDriveSpeed()
{
    CHBTrace trace(&traceHandleRequestSetDriveSpeed);
    trace.warning(sPleaseDefineTheProjectSpecificNotificationConsum);
}

void CIGExternalMediaPlayer::handleRequestEnableDrive()
{
    CHBTrace trace(&traceHandleRequestEnableDrive);
    trace.warning(sPleaseDefineTheProjectSpecificNotificationConsum);
}

void CIGExternalMediaPlayer::handleRequestDisableDrive()
{
    CHBTrace trace(&traceHandleRequestDisableDrive);
    trace.warning(sPleaseDefineTheProjectSpecificNotificationConsum);
}
