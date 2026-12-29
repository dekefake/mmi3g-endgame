/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBEventType sSGDisplayManagementResponseEventType __asm__("d_09ce28b4");
extern CHBSerializationID sSGDisplayManagementResponseEventID __asm__("d_09ce28a8");
extern const char sSGDisplayManagementResponseEventName[] __asm__("s_0959a754");
CHBEventCreator createCSGDisplayManagementResponseEvent __asm__("FUN_085f67bc");
extern CHBEventType sSGDisplayManagementRequestEventType __asm__("d_09ce28c4");
extern CHBSerializationID sSGDisplayManagementRequestEventID __asm__("d_09ce28b8");
extern const char sSGDisplayManagementRequestEventName[] __asm__("s_0959a7c4");
CHBEventCreator createCSGDisplayManagementRequestEvent __asm__("FUN_085f6df8");

void registerCSGDisplayManagementResponseEvent(int initialize, int priority) __asm__("FUN_085f6834");
void registerCSGDisplayManagementRequestEvent(int initialize, int priority) __asm__("FUN_085f6e30");

void registerCSGDisplayManagementResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSGDisplayManagementResponseEventType, sSGDisplayManagementResponseEventID, sSGDisplayManagementResponseEventName, createCSGDisplayManagementResponseEvent);
}

void registerCSGDisplayManagementRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSGDisplayManagementRequestEventType, sSGDisplayManagementRequestEventID, sSGDisplayManagementRequestEventName, createCSGDisplayManagementRequestEvent);
}
