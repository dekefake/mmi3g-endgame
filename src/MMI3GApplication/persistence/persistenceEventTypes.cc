/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBEventType sSGPersistencyAdminResponseEventType __asm__("d_09cdf660");
extern CHBSerializationID sSGPersistencyAdminResponseEventID __asm__("d_09cdf654");
extern const char sSGPersistencyAdminResponseEventName[] __asm__("s_0954f228");
CHBEventCreator createCSGPersistencyAdminResponseEvent __asm__("FUN_08526b5c");
extern CHBEventType sSGPersistencyAdminRequestEventType __asm__("d_09cdf670");
extern CHBSerializationID sSGPersistencyAdminRequestEventID __asm__("d_09cdf664");
extern const char sSGPersistencyAdminRequestEventName[] __asm__("s_0954f278");
CHBEventCreator createCSGPersistencyAdminRequestEvent __asm__("FUN_0852702c");
extern CHBEventType sSGPersistencyClientResponseEventType __asm__("d_09cdf6b0");
extern CHBSerializationID sSGPersistencyClientResponseEventID __asm__("d_09cdf6a4");
extern const char sSGPersistencyClientResponseEventName[] __asm__("s_0954f424");
CHBEventCreator createCSGPersistencyClientResponseEvent __asm__("FUN_085283bc");
extern CHBEventType sSGPersistencyClientRequestEventType __asm__("d_09cdf6c0");
extern CHBSerializationID sSGPersistencyClientRequestEventID __asm__("d_09cdf6b4");
extern const char sSGPersistencyClientRequestEventName[] __asm__("s_0954f474");
CHBEventCreator createCSGPersistencyClientRequestEvent __asm__("FUN_0852878c");
extern CHBEventType sSGPersistencyResponseEventType __asm__("d_09cdf700");
extern CHBSerializationID sSGPersistencyResponseEventID __asm__("d_09cdf6f4");
extern const char sSGPersistencyResponseEventName[] __asm__("s_0954f6b0");
CHBEventCreator createCSGPersistencyResponseEvent __asm__("FUN_0852a2f4");
extern CHBEventType sSGPersistencyRequestEventType __asm__("d_09cdf710");
extern CHBSerializationID sSGPersistencyRequestEventID __asm__("d_09cdf704");
extern const char sSGPersistencyRequestEventName[] __asm__("s_0954f6f8");
CHBEventCreator createCSGPersistencyRequestEvent __asm__("FUN_0852a734");

void registerCSGPersistencyAdminResponseEvent(int initialize, int priority) __asm__("FUN_08526bd4");
void registerCSGPersistencyAdminRequestEvent(int initialize, int priority) __asm__("FUN_08527064");
void registerCSGPersistencyClientResponseEvent(int initialize, int priority) __asm__("FUN_08528434");
void registerCSGPersistencyClientRequestEvent(int initialize, int priority) __asm__("FUN_085287c4");
void registerCSGPersistencyResponseEvent(int initialize, int priority) __asm__("FUN_0852a36c");
void registerCSGPersistencyRequestEvent(int initialize, int priority) __asm__("FUN_0852a76c");

void registerCSGPersistencyAdminResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSGPersistencyAdminResponseEventType, sSGPersistencyAdminResponseEventID, sSGPersistencyAdminResponseEventName, createCSGPersistencyAdminResponseEvent);
}

void registerCSGPersistencyAdminRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSGPersistencyAdminRequestEventType, sSGPersistencyAdminRequestEventID, sSGPersistencyAdminRequestEventName, createCSGPersistencyAdminRequestEvent);
}

void registerCSGPersistencyClientResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSGPersistencyClientResponseEventType, sSGPersistencyClientResponseEventID, sSGPersistencyClientResponseEventName, createCSGPersistencyClientResponseEvent);
}

void registerCSGPersistencyClientRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSGPersistencyClientRequestEventType, sSGPersistencyClientRequestEventID, sSGPersistencyClientRequestEventName, createCSGPersistencyClientRequestEvent);
}

void registerCSGPersistencyResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSGPersistencyResponseEventType, sSGPersistencyResponseEventID, sSGPersistencyResponseEventName, createCSGPersistencyResponseEvent);
}

void registerCSGPersistencyRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSGPersistencyRequestEventType, sSGPersistencyRequestEventID, sSGPersistencyRequestEventName, createCSGPersistencyRequestEvent);
}
