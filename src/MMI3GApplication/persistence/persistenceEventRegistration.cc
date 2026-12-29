/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType sGErrorMemoryAppClientRequestEventType __asm__("d_09d7d7d4");
extern CHBSerializationID sGErrorMemoryAppClientRequestEventID __asm__("d_09d7d7c8");
extern const char sGErrorMemoryAppClientRequestEventName[] __asm__("s_0997cd58");
CHBEventCreator createSGErrorMemoryAppClientRequestEvent __asm__("FUN_0902e9d4");
void registerSGErrorMemoryAppClientRequestEvent(int initialize, int priority) __asm__("FUN_0902ea0c");

void registerSGErrorMemoryAppClientRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGErrorMemoryAppClientRequestEventType, sGErrorMemoryAppClientRequestEventID, sGErrorMemoryAppClientRequestEventName, createSGErrorMemoryAppClientRequestEvent);
}
