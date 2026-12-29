/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBEventType sSPDiagDVDTestResponseEventType __asm__("d_09ce27ec");
extern CHBSerializationID sSPDiagDVDTestResponseEventID __asm__("d_09ce27e0");
extern const char sSPDiagDVDTestResponseEventName[] __asm__("s_0959a168");
CHBEventCreator createCSPDiagDVDTestResponseEvent __asm__("FUN_085f2268");
extern CHBEventType sSPDiagDVDTestRequestEventType __asm__("d_09ce27fc");
extern CHBSerializationID sSPDiagDVDTestRequestEventID __asm__("d_09ce27f0");
extern const char sSPDiagDVDTestRequestEventName[] __asm__("s_0959a1b0");
CHBEventCreator createCSPDiagDVDTestRequestEvent __asm__("FUN_085f2558");
extern CHBEventType sSPDiagHddResponseEventType __asm__("d_09ce2814");
extern CHBSerializationID sSPDiagHddResponseEventID __asm__("d_09ce2808");
extern const char sSPDiagHddResponseEventName[] __asm__("s_0959a23c");
CHBEventCreator createCSPDiagHddResponseEvent __asm__("FUN_085f2b5c");
extern CHBEventType sSPDiagHddRequestEventType __asm__("d_09ce2824");
extern CHBSerializationID sSPDiagHddRequestEventID __asm__("d_09ce2818");
extern const char sSPDiagHddRequestEventName[] __asm__("s_0959a280");
CHBEventCreator createCSPDiagHddRequestEvent __asm__("FUN_085f2d90");
extern CHBEventType sSPDiagSerResponseEventType __asm__("d_09ce2864");
extern CHBSerializationID sSPDiagSerResponseEventID __asm__("d_09ce2858");
extern const char sSPDiagSerResponseEventName[] __asm__("s_0959a400");
CHBEventCreator createCSPDiagSerResponseEvent __asm__("FUN_085f4160");
extern CHBEventType sSPDiagSerRequestEventType __asm__("d_09ce2874");
extern CHBSerializationID sSPDiagSerRequestEventID __asm__("d_09ce2868");
extern const char sSPDiagSerRequestEventName[] __asm__("s_0959a444");
CHBEventCreator createCSPDiagSerRequestEvent __asm__("FUN_085f43b8");

void registerCSPDiagDVDTestResponseEvent(int initialize, int priority) __asm__("FUN_085f22e0");
void registerCSPDiagDVDTestRequestEvent(int initialize, int priority) __asm__("FUN_085f2590");
void registerCSPDiagHddResponseEvent(int initialize, int priority) __asm__("FUN_085f2bd4");
void registerCSPDiagHddRequestEvent(int initialize, int priority) __asm__("FUN_085f2dc8");
void registerCSPDiagSerResponseEvent(int initialize, int priority) __asm__("FUN_085f41d8");
void registerCSPDiagSerRequestEvent(int initialize, int priority) __asm__("FUN_085f43f0");

void registerCSPDiagDVDTestResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPDiagDVDTestResponseEventType, sSPDiagDVDTestResponseEventID, sSPDiagDVDTestResponseEventName, createCSPDiagDVDTestResponseEvent);
}

void registerCSPDiagDVDTestRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPDiagDVDTestRequestEventType, sSPDiagDVDTestRequestEventID, sSPDiagDVDTestRequestEventName, createCSPDiagDVDTestRequestEvent);
}

void registerCSPDiagHddResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPDiagHddResponseEventType, sSPDiagHddResponseEventID, sSPDiagHddResponseEventName, createCSPDiagHddResponseEvent);
}

void registerCSPDiagHddRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPDiagHddRequestEventType, sSPDiagHddRequestEventID, sSPDiagHddRequestEventName, createCSPDiagHddRequestEvent);
}

void registerCSPDiagSerResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPDiagSerResponseEventType, sSPDiagSerResponseEventID, sSPDiagSerResponseEventName, createCSPDiagSerResponseEvent);
}

void registerCSPDiagSerRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPDiagSerRequestEventType, sSPDiagSerRequestEventID, sSPDiagSerRequestEventName, createCSPDiagSerRequestEvent);
}
