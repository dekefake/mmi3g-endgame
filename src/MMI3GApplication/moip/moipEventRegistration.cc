/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType sGRouteTreeExtensionResponseEventType __asm__("d_09a6dd7c");
extern CHBSerializationID sGRouteTreeExtensionResponseEventID __asm__("d_09a6dd70");
extern const char sGRouteTreeExtensionResponseEventName[] __asm__("s_09401afc");
CHBEventCreator createSGRouteTreeExtensionResponseEvent __asm__("FUN_0818097c");
void registerSGRouteTreeExtensionResponseEvent(int initialize, int priority) __asm__("FUN_081809b4");

extern CHBEventType sGRouteTreeExtensionRequestEventType __asm__("d_09a6dd8c");
extern CHBSerializationID sGRouteTreeExtensionRequestEventID __asm__("d_09a6dd80");
extern const char sGRouteTreeExtensionRequestEventName[] __asm__("s_09401b4c");
CHBEventCreator createSGRouteTreeExtensionRequestEvent __asm__("FUN_08180d80");
void registerSGRouteTreeExtensionRequestEvent(int initialize, int priority) __asm__("FUN_08180db8");

extern CHBEventType hBMoipShutdownResponseEventType __asm__("d_09d10304");
extern CHBSerializationID hBMoipShutdownResponseEventID __asm__("d_09d102f8");
extern const char hBMoipShutdownResponseEventName[] __asm__("s_0985a814");
CHBEventCreator createHBMoipShutdownResponseEvent __asm__("FUN_08df2908");
void registerHBMoipShutdownResponseEvent(int initialize, int priority) __asm__("FUN_08df2980");

extern CHBEventType hBMoipShutdownRequestEventType __asm__("d_09d10314");
extern CHBSerializationID hBMoipShutdownRequestEventID __asm__("d_09d10308");
extern const char hBMoipShutdownRequestEventName[] __asm__("s_0985a860");
CHBEventCreator createHBMoipShutdownRequestEvent __asm__("FUN_08df2b3c");
void registerHBMoipShutdownRequestEvent(int initialize, int priority) __asm__("FUN_08df2b74");

void registerSGRouteTreeExtensionResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGRouteTreeExtensionResponseEventType, sGRouteTreeExtensionResponseEventID, sGRouteTreeExtensionResponseEventName, createSGRouteTreeExtensionResponseEvent);
}

void registerSGRouteTreeExtensionRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGRouteTreeExtensionRequestEventType, sGRouteTreeExtensionRequestEventID, sGRouteTreeExtensionRequestEventName, createSGRouteTreeExtensionRequestEvent);
}

void registerHBMoipShutdownResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBMoipShutdownResponseEventType, hBMoipShutdownResponseEventID, hBMoipShutdownResponseEventName, createHBMoipShutdownResponseEvent);
}

void registerHBMoipShutdownRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBMoipShutdownRequestEventType, hBMoipShutdownRequestEventID, hBMoipShutdownRequestEventName, createHBMoipShutdownRequestEvent);
}
