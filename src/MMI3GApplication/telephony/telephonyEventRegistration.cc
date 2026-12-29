/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType sGNADTelephonyResponseEventType __asm__("d_09cdc7ac");
extern CHBSerializationID sGNADTelephonyResponseEventID __asm__("d_09cdc7a0");
extern const char sGNADTelephonyResponseEventName[] __asm__("s_0951d598");
CHBEventCreator createSGNADTelephonyResponseEvent __asm__("FUN_0846a798");
void registerSGNADTelephonyResponseEvent(int initialize, int priority) __asm__("FUN_0846a7d0");

extern CHBEventType sGNADTelephonyRequestEventType __asm__("d_09cdc7bc");
extern CHBSerializationID sGNADTelephonyRequestEventID __asm__("d_09cdc7b0");
extern const char sGNADTelephonyRequestEventName[] __asm__("s_0951d5e4");
CHBEventCreator createSGNADTelephonyRequestEvent __asm__("FUN_0846a98c");
void registerSGNADTelephonyRequestEvent(int initialize, int priority) __asm__("FUN_0846a9c4");

extern CHBEventType sGBTTelephonyResponseEventType __asm__("d_09cdc7d4");
extern CHBSerializationID sGBTTelephonyResponseEventID __asm__("d_09cdc7c8");
extern const char sGBTTelephonyResponseEventName[] __asm__("s_0951d6a4");
CHBEventCreator createSGBTTelephonyResponseEvent __asm__("FUN_0846b534");
void registerSGBTTelephonyResponseEvent(int initialize, int priority) __asm__("FUN_0846b5e8");

extern CHBEventType sGBTTelephonyRequestEventType __asm__("d_09cdc7e4");
extern CHBSerializationID sGBTTelephonyRequestEventID __asm__("d_09cdc7d8");
extern const char sGBTTelephonyRequestEventName[] __asm__("s_0951d6ec");
CHBEventCreator createSGBTTelephonyRequestEvent __asm__("FUN_0846b7a4");
void registerSGBTTelephonyRequestEvent(int initialize, int priority) __asm__("FUN_0846b7dc");

extern CHBEventType sGTelephonyResponseEventType __asm__("d_09cdc824");
extern CHBSerializationID sGTelephonyResponseEventID __asm__("d_09cdc818");
extern const char sGTelephonyResponseEventName[] __asm__("s_0951da74");
CHBEventCreator createSGTelephonyResponseEvent __asm__("FUN_08471de4");
void registerSGTelephonyResponseEvent(int initialize, int priority) __asm__("FUN_08471e1c");

extern CHBEventType sGTelephonyRequestEventType __asm__("d_09cdc834");
extern CHBSerializationID sGTelephonyRequestEventID __asm__("d_09cdc828");
extern const char sGTelephonyRequestEventName[] __asm__("s_0951dabc");
CHBEventCreator createSGTelephonyRequestEvent __asm__("FUN_08472730");
void registerSGTelephonyRequestEvent(int initialize, int priority) __asm__("FUN_08472768");

void registerSGNADTelephonyResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGNADTelephonyResponseEventType, sGNADTelephonyResponseEventID, sGNADTelephonyResponseEventName, createSGNADTelephonyResponseEvent);
}

void registerSGNADTelephonyRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGNADTelephonyRequestEventType, sGNADTelephonyRequestEventID, sGNADTelephonyRequestEventName, createSGNADTelephonyRequestEvent);
}

void registerSGBTTelephonyResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGBTTelephonyResponseEventType, sGBTTelephonyResponseEventID, sGBTTelephonyResponseEventName, createSGBTTelephonyResponseEvent);
}

void registerSGBTTelephonyRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGBTTelephonyRequestEventType, sGBTTelephonyRequestEventID, sGBTTelephonyRequestEventName, createSGBTTelephonyRequestEvent);
}

void registerSGTelephonyResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTelephonyResponseEventType, sGTelephonyResponseEventID, sGTelephonyResponseEventName, createSGTelephonyResponseEvent);
}

void registerSGTelephonyRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTelephonyRequestEventType, sGTelephonyRequestEventID, sGTelephonyRequestEventName, createSGTelephonyRequestEvent);
}
