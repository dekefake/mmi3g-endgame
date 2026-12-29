/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType sGErrorMemoryCtrlResponseEventType __asm__("d_09d7d774");
extern CHBSerializationID sGErrorMemoryCtrlResponseEventID __asm__("d_09d7d768");
extern const char sGErrorMemoryCtrlResponseEventName[] __asm__("s_0997caf0");
CHBEventCreator createSGErrorMemoryCtrlResponseEvent __asm__("FUN_0902d33c");
void registerSGErrorMemoryCtrlResponseEvent(int initialize, int priority) __asm__("FUN_0902d3b4");

extern CHBEventType sGErrorMemoryCtrlRequestEventType __asm__("d_09d7d784");
extern CHBSerializationID sGErrorMemoryCtrlRequestEventID __asm__("d_09d7d778");
extern const char sGErrorMemoryCtrlRequestEventName[] __asm__("s_0997cb5c");
CHBEventCreator createSGErrorMemoryCtrlRequestEvent __asm__("FUN_0902d918");
void registerSGErrorMemoryCtrlRequestEvent(int initialize, int priority) __asm__("FUN_0902d950");

extern CHBEventType sGErrorMemoryAppClientResponseEventType __asm__("d_09d7d7c4");
extern CHBSerializationID sGErrorMemoryAppClientResponseEventID __asm__("d_09d7d7b8");
extern const char sGErrorMemoryAppClientResponseEventName[] __asm__("s_0997cce0");
CHBEventCreator createSGErrorMemoryAppClientResponseEvent __asm__("FUN_0902e610");
void registerSGErrorMemoryAppClientResponseEvent(int initialize, int priority) __asm__("FUN_0902e688");

void registerSGErrorMemoryCtrlResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGErrorMemoryCtrlResponseEventType, sGErrorMemoryCtrlResponseEventID, sGErrorMemoryCtrlResponseEventName, createSGErrorMemoryCtrlResponseEvent);
}

void registerSGErrorMemoryCtrlRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGErrorMemoryCtrlRequestEventType, sGErrorMemoryCtrlRequestEventID, sGErrorMemoryCtrlRequestEventName, createSGErrorMemoryCtrlRequestEvent);
}

void registerSGErrorMemoryAppClientResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGErrorMemoryAppClientResponseEventType, sGErrorMemoryAppClientResponseEventID, sGErrorMemoryAppClientResponseEventName, createSGErrorMemoryAppClientResponseEvent);
}
