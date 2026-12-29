/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType sGBrowserResponseEventType __asm__("d_09d769fc");
extern CHBSerializationID sGBrowserResponseEventID __asm__("d_09d769f0");
extern const char sGBrowserResponseEventName[] __asm__("s_09931134");
CHBEventCreator createSGBrowserResponseEvent __asm__("FUN_08f6b714");
void registerSGBrowserResponseEvent(int initialize, int priority) __asm__("FUN_08f6b78c");

void registerSGBrowserResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGBrowserResponseEventType, sGBrowserResponseEventID, sGBrowserResponseEventName, createSGBrowserResponseEvent);
}
