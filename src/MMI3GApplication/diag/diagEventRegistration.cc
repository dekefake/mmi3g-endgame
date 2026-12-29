/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType sGErrorMemoryAppRequestEventType __asm__("d_09d7d734");
extern CHBSerializationID sGErrorMemoryAppRequestEventID __asm__("d_09d7d728");
extern const char sGErrorMemoryAppRequestEventName[] __asm__("s_0997c848");
CHBEventCreator createSGErrorMemoryAppRequestEvent __asm__("FUN_0902b3a4");
void registerSGErrorMemoryAppRequestEvent(int initialize, int priority) __asm__("FUN_0902b3dc");

void registerSGErrorMemoryAppRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGErrorMemoryAppRequestEventType, sGErrorMemoryAppRequestEventID, sGErrorMemoryAppRequestEventName, createSGErrorMemoryAppRequestEvent);
}
