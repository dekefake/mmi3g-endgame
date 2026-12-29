/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBEventType sNdrServiceClientResponseEventType __asm__("d_09cdfccc");
extern CHBSerializationID sNdrServiceClientResponseEventID __asm__("d_09cdfcc0");
extern const char sNdrServiceClientResponseEventName[] __asm__("s_09554360");
CHBEventCreator createCNdrServiceClientResponseEvent __asm__("FUN_0853f48c");
extern CHBEventType sNdrServiceResponseEventType __asm__("d_09cdfd18");
extern CHBSerializationID sNdrServiceResponseEventID __asm__("d_09cdfd0c");
extern const char sNdrServiceResponseEventName[] __asm__("s_09554528");
CHBEventCreator createCNdrServiceResponseEvent __asm__("FUN_08540828");
extern CHBEventType sNdrServiceRequestEventType __asm__("d_09cdfd28");
extern CHBSerializationID sNdrServiceRequestEventID __asm__("d_09cdfd1c");
extern const char sNdrServiceRequestEventName[] __asm__("s_09554570");
CHBEventCreator createCNdrServiceRequestEvent __asm__("FUN_08540be8");

void registerCNdrServiceClientResponseEvent(int initialize, int priority) __asm__("FUN_0853f504");
void registerCNdrServiceResponseEvent(int initialize, int priority) __asm__("FUN_085408a0");
void registerCNdrServiceRequestEvent(int initialize, int priority) __asm__("FUN_08540c20");

void registerCNdrServiceClientResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sNdrServiceClientResponseEventType, sNdrServiceClientResponseEventID, sNdrServiceClientResponseEventName, createCNdrServiceClientResponseEvent);
}

void registerCNdrServiceResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sNdrServiceResponseEventType, sNdrServiceResponseEventID, sNdrServiceResponseEventName, createCNdrServiceResponseEvent);
}

void registerCNdrServiceRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sNdrServiceRequestEventType, sNdrServiceRequestEventID, sNdrServiceRequestEventName, createCNdrServiceRequestEvent);
}
