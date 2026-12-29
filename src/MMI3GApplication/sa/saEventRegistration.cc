/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType hBServiceRequestEventType __asm__("d_09a6b1d8");
extern CHBSerializationID hBServiceRequestEventID __asm__("d_09a6b1cc");
extern const char hBServiceRequestEventName[] __asm__("s_093d4ae0");
CHBEventCreator createHBServiceRequestEvent __asm__("FUN_0806fd58");
void registerHBServiceRequestEvent(int initialize, int priority) __asm__("FUN_0806fd90");

void registerHBServiceRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBServiceRequestEventType, hBServiceRequestEventID, hBServiceRequestEventName, createHBServiceRequestEvent);
}
