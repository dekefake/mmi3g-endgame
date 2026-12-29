/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType sGMicrophoneResponseEventType __asm__("d_09d78270");
extern CHBSerializationID sGMicrophoneResponseEventID __asm__("d_09d78264");
extern const char sGMicrophoneResponseEventName[] __asm__("s_099521d8");
CHBEventCreator createSGMicrophoneResponseEvent __asm__("FUN_08fb6b7c");
void registerSGMicrophoneResponseEvent(int initialize, int priority) __asm__("FUN_08fb6bf4");

extern CHBEventType sGMicrophoneRequestEventType __asm__("d_09d78280");
extern CHBSerializationID sGMicrophoneRequestEventID __asm__("d_09d78274");
extern const char sGMicrophoneRequestEventName[] __asm__("s_09952220");
CHBEventCreator createSGMicrophoneRequestEvent __asm__("FUN_08fb6ee8");
void registerSGMicrophoneRequestEvent(int initialize, int priority) __asm__("FUN_08fb6f20");

extern CHBEventType sGErrorMemoryAppResponseEventType __asm__("d_09d7d724");
extern CHBSerializationID sGErrorMemoryAppResponseEventID __asm__("d_09d7d718");
extern const char sGErrorMemoryAppResponseEventName[] __asm__("s_0997c7dc");
CHBEventCreator createSGErrorMemoryAppResponseEvent __asm__("FUN_0902af44");
void registerSGErrorMemoryAppResponseEvent(int initialize, int priority) __asm__("FUN_0902afbc");

void registerSGMicrophoneResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMicrophoneResponseEventType, sGMicrophoneResponseEventID, sGMicrophoneResponseEventName, createSGMicrophoneResponseEvent);
}

void registerSGMicrophoneRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMicrophoneRequestEventType, sGMicrophoneRequestEventID, sGMicrophoneRequestEventName, createSGMicrophoneRequestEvent);
}

void registerSGErrorMemoryAppResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGErrorMemoryAppResponseEventType, sGErrorMemoryAppResponseEventID, sGErrorMemoryAppResponseEventName, createSGErrorMemoryAppResponseEvent);
}
