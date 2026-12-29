/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBTraceInfo telephonyCPBTTelLogDevListenerTrace __asm__("d_09cdb490");
extern const char telephonyCPBTTelLogDevListenerTraceName[] __asm__("s_095078c0");
extern CHBString bluephoneText __asm__("d_09cdb48c");
extern const char bluephoneTextName[] __asm__("s_09507910");
extern CHBString *defaultBluephoneText __asm__("d_09cdb488");
void initializeTelephonyStatics(int initialize, int priority) __asm__("FUN_0840a438");

void initializeTelephonyStatics(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(telephonyCPBTTelLogDevListenerTrace, telephonyCPBTTelLogDevListenerTraceName);
    if (int now = priority == 0xffff && initialize == 1) {
        construct(bluephoneText, bluephoneTextName);
        defaultBluephoneText = &bluephoneText;
    }
    if (int now = priority == 0xffff && initialize == 0)
        destroy(bluephoneText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(telephonyCPBTTelLogDevListenerTrace);
}
