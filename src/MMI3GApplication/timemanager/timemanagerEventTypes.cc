/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBEventType sSGTimeResponseEventType __asm__("d_09ce00f4");
extern CHBSerializationID sSGTimeResponseEventID __asm__("d_09ce00e8");
extern const char sSGTimeResponseEventName[] __asm__("s_0955b29c");
CHBEventCreator createCSGTimeResponseEvent __asm__("FUN_085553f0");
extern CHBEventType sSGTimeRequestEventType __asm__("d_09ce0104");
extern CHBSerializationID sSGTimeRequestEventID __asm__("d_09ce00f8");
extern const char sSGTimeRequestEventName[] __asm__("s_0955b2e0");
CHBEventCreator createCSGTimeRequestEvent __asm__("FUN_08555868");

void registerCSGTimeResponseEvent(int initialize, int priority) __asm__("FUN_08555468");
void registerCSGTimeRequestEvent(int initialize, int priority) __asm__("FUN_085558a0");

void registerCSGTimeResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSGTimeResponseEventType, sSGTimeResponseEventID, sSGTimeResponseEventName, createCSGTimeResponseEvent);
}

void registerCSGTimeRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSGTimeRequestEventType, sSGTimeRequestEventID, sSGTimeRequestEventName, createCSGTimeRequestEvent);
}
