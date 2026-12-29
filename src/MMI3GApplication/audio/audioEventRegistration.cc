/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType sGDriveControlResponseEventType __asm__("d_09cdc3b4");
extern CHBSerializationID sGDriveControlResponseEventID __asm__("d_09cdc3a8");
extern const char sGDriveControlResponseEventName[] __asm__("s_0951b800");
CHBEventCreator createSGDriveControlResponseEvent __asm__("FUN_0844b184");
void registerSGDriveControlResponseEvent(int initialize, int priority) __asm__("FUN_0844b1fc");

extern CHBEventType sGDriveControlRequestEventType __asm__("d_09cdc3c4");
extern CHBSerializationID sGDriveControlRequestEventID __asm__("d_09cdc3b8");
extern const char sGDriveControlRequestEventName[] __asm__("s_0951b84c");
CHBEventCreator createSGDriveControlRequestEvent __asm__("FUN_0844b508");
void registerSGDriveControlRequestEvent(int initialize, int priority) __asm__("FUN_0844b540");

void registerSGDriveControlResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGDriveControlResponseEventType, sGDriveControlResponseEventID, sGDriveControlResponseEventName, createSGDriveControlResponseEvent);
}

void registerSGDriveControlRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGDriveControlRequestEventType, sGDriveControlRequestEventID, sGDriveControlRequestEventName, createSGDriveControlRequestEvent);
}
