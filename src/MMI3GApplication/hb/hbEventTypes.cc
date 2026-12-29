/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBEventType sSPHMlDeviceInfoResponseEventType __asm__("d_09ce28dc");
extern CHBSerializationID sSPHMlDeviceInfoResponseEventID __asm__("d_09ce28d0");
extern const char sSPHMlDeviceInfoResponseEventName[] __asm__("s_0959a8ac");
CHBEventCreator createCSPHMlDeviceInfoResponseEvent __asm__("FUN_085f9248");
extern CHBEventType sSPHMlDeviceInfoRequestEventType __asm__("d_09ce28ec");
extern CHBSerializationID sSPHMlDeviceInfoRequestEventID __asm__("d_09ce28e0");
extern const char sSPHMlDeviceInfoRequestEventName[] __asm__("s_0959a8f8");
CHBEventCreator createCSPHMlDeviceInfoRequestEvent __asm__("FUN_085f96ac");
extern CHBEventType sSPHUsbDeviceInfoResponseEventType __asm__("d_09ce2904");
extern CHBSerializationID sSPHUsbDeviceInfoResponseEventID __asm__("d_09ce28f8");
extern const char sSPHUsbDeviceInfoResponseEventName[] __asm__("s_0959a9c8");
CHBEventCreator createCSPHUsbDeviceInfoResponseEvent __asm__("FUN_085fa6ac");
extern CHBEventType sSPHUsbDeviceInfoRequestEventType __asm__("d_09ce2914");
extern CHBSerializationID sSPHUsbDeviceInfoRequestEventID __asm__("d_09ce2908");
extern const char sSPHUsbDeviceInfoRequestEventName[] __asm__("s_0959aa14");
CHBEventCreator createCSPHUsbDeviceInfoRequestEvent __asm__("FUN_085faa94");

void registerCSPHMlDeviceInfoResponseEvent(int initialize, int priority) __asm__("FUN_085f93d4");
void registerCSPHMlDeviceInfoRequestEvent(int initialize, int priority) __asm__("FUN_085f96e4");
void registerCSPHUsbDeviceInfoResponseEvent(int initialize, int priority) __asm__("FUN_085fa7b4");
void registerCSPHUsbDeviceInfoRequestEvent(int initialize, int priority) __asm__("FUN_085faacc");

void registerCSPHMlDeviceInfoResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHMlDeviceInfoResponseEventType, sSPHMlDeviceInfoResponseEventID, sSPHMlDeviceInfoResponseEventName, createCSPHMlDeviceInfoResponseEvent);
}

void registerCSPHMlDeviceInfoRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHMlDeviceInfoRequestEventType, sSPHMlDeviceInfoRequestEventID, sSPHMlDeviceInfoRequestEventName, createCSPHMlDeviceInfoRequestEvent);
}

void registerCSPHUsbDeviceInfoResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHUsbDeviceInfoResponseEventType, sSPHUsbDeviceInfoResponseEventID, sSPHUsbDeviceInfoResponseEventName, createCSPHUsbDeviceInfoResponseEvent);
}

void registerCSPHUsbDeviceInfoRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHUsbDeviceInfoRequestEventType, sSPHUsbDeviceInfoRequestEventID, sSPHUsbDeviceInfoRequestEventName, createCSPHUsbDeviceInfoRequestEvent);
}
