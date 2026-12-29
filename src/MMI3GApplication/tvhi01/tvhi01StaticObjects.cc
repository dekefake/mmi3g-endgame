/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBTraceInfo telephonyCPNADTelLogDevListenerTrace __asm__("d_09cdb69c");
extern const char telephonyCPNADTelLogDevListenerTraceName[] __asm__("s_0950f2b0");
extern CHBString nADPhoneText __asm__("d_09cdb698");
extern const char nADPhoneTextName[] __asm__("s_0950f304");
extern CHBString *defaultNADPhoneText __asm__("d_09cdb694");
void initializeTelephonyStatics(int initialize, int priority) __asm__("FUN_08424a00");

void initializeTelephonyStatics(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(telephonyCPNADTelLogDevListenerTrace, telephonyCPNADTelLogDevListenerTraceName);
    if (int now = priority == 0xffff && initialize == 1) {
        construct(nADPhoneText, nADPhoneTextName);
        defaultNADPhoneText = &nADPhoneText;
    }
    if (int now = priority == 0xffff && initialize == 0)
        destroy(nADPhoneText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(telephonyCPNADTelLogDevListenerTrace);
}
