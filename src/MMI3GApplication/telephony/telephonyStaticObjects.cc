/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBTraceInfo telephonyCGTelCallHandlerTrace __asm__("d_09cdb4c4");
extern const char telephonyCGTelCallHandlerTraceName[] __asm__("s_0950ae70");
extern CHBTraceCommand telDevCtrlDumpCallHandlerStateCommand __asm__("d_09cdb4a8");
CHBTraceCommandHandler onTelDevCtrlDumpCallHandlerStateCommand __asm__("FUN_0840f388");
extern const char telDevCtrlDumpCallHandlerStateCommandName[] __asm__("s_0950aeb8");
extern const char telDevCtrlDumpCallHandlerStateCommandDescription[] __asm__("s_0950aed8");
void initializeTelephonyStatics(int initialize, int priority) __asm__("FUN_08413660");

extern CHBTraceInfo telephonyCGTelephonyDevCtrlTrace __asm__("d_09cdb510");
extern const char telephonyCGTelephonyDevCtrlTraceName[] __asm__("s_0950c594");
extern CHBTraceCommand telephonySGTelephonyCommand __asm__("d_09cdb4f4");
CHBTraceCommandHandler onTelephonySGTelephonyCommand __asm__("FUN_08419c04");
extern const char telephonySGTelephonyCommandName[] __asm__("s_0950c5e0");
extern const char telephonySGTelephonyCommandDescription[] __asm__("s_0950c610");
void initializeTelephonyStatics2(int initialize, int priority) __asm__("FUN_08419e94");

void initializeTelephonyStatics(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(telephonyCGTelCallHandlerTrace, telephonyCGTelCallHandlerTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(telDevCtrlDumpCallHandlerStateCommand, onTelDevCtrlDumpCallHandlerStateCommand, telDevCtrlDumpCallHandlerStateCommandName, telDevCtrlDumpCallHandlerStateCommandDescription);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(telDevCtrlDumpCallHandlerStateCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(telephonyCGTelCallHandlerTrace);
}

void initializeTelephonyStatics2(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(telephonyCGTelephonyDevCtrlTrace, telephonyCGTelephonyDevCtrlTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(telephonySGTelephonyCommand, onTelephonySGTelephonyCommand, telephonySGTelephonyCommandName, telephonySGTelephonyCommandDescription);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(telephonySGTelephonyCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(telephonyCGTelephonyDevCtrlTrace);
}
