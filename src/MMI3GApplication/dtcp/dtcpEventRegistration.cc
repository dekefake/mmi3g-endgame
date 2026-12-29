/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType sGDriveResponseEventType __asm__("d_09cdc404");
extern CHBSerializationID sGDriveResponseEventID __asm__("d_09cdc3f8");
extern const char sGDriveResponseEventName[] __asm__("s_0951ba4c");
CHBEventCreator createSGDriveResponseEvent __asm__("FUN_0844dee8");
void registerSGDriveResponseEvent(int initialize, int priority) __asm__("FUN_0844e084");

extern CHBEventType sGDriveRequestEventType __asm__("d_09cdc414");
extern CHBSerializationID sGDriveRequestEventID __asm__("d_09cdc408");
extern const char sGDriveRequestEventName[] __asm__("s_0951ba90");
CHBEventCreator createSGDriveRequestEvent __asm__("FUN_0844e38c");
void registerSGDriveRequestEvent(int initialize, int priority) __asm__("FUN_0844e3c4");

extern CHBEventType gDTCPDebugResponseEventType __asm__("d_09cdc454");
extern CHBSerializationID gDTCPDebugResponseEventID __asm__("d_09cdc448");
extern const char gDTCPDebugResponseEventName[] __asm__("s_0951bbfc");
CHBEventCreator createGDTCPDebugResponseEvent __asm__("FUN_0844f2c4");
void registerGDTCPDebugResponseEvent(int initialize, int priority) __asm__("FUN_0844f33c");

extern CHBEventType gDTCPDebugRequestEventType __asm__("d_09cdc464");
extern CHBSerializationID gDTCPDebugRequestEventID __asm__("d_09cdc458");
extern const char gDTCPDebugRequestEventName[] __asm__("s_0951bc44");
CHBEventCreator createGDTCPDebugRequestEvent __asm__("FUN_0844f6d8");
void registerGDTCPDebugRequestEvent(int initialize, int priority) __asm__("FUN_0844f710");

extern CHBEventType gDTCPResponseEventType __asm__("d_09cdc4a4");
extern CHBSerializationID gDTCPResponseEventID __asm__("d_09cdc498");
extern const char gDTCPResponseEventName[] __asm__("s_0951bf44");
CHBEventCreator createGDTCPResponseEvent __asm__("FUN_084521b4");
void registerGDTCPResponseEvent(int initialize, int priority) __asm__("FUN_0845222c");

extern CHBEventType gDTCPRequestEventType __asm__("d_09cdc4b4");
extern CHBSerializationID gDTCPRequestEventID __asm__("d_09cdc4a8");
extern const char gDTCPRequestEventName[] __asm__("s_0951bf98");
CHBEventCreator createGDTCPRequestEvent __asm__("FUN_08452720");
void registerGDTCPRequestEvent(int initialize, int priority) __asm__("FUN_08452758");

extern CHBEventType sGBluetoothDeviceRequestEventType __asm__("d_09cdcff0");
extern CHBSerializationID sGBluetoothDeviceRequestEventID __asm__("d_09cdcfe4");
extern const char sGBluetoothDeviceRequestEventName[] __asm__("s_095239e8");
CHBEventCreator createSGBluetoothDeviceRequestEvent __asm__("FUN_0848c238");
void registerSGBluetoothDeviceRequestEvent(int initialize, int priority) __asm__("FUN_0848c270");

void registerSGDriveResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGDriveResponseEventType, sGDriveResponseEventID, sGDriveResponseEventName, createSGDriveResponseEvent);
}

void registerSGDriveRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGDriveRequestEventType, sGDriveRequestEventID, sGDriveRequestEventName, createSGDriveRequestEvent);
}

void registerGDTCPDebugResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, gDTCPDebugResponseEventType, gDTCPDebugResponseEventID, gDTCPDebugResponseEventName, createGDTCPDebugResponseEvent);
}

void registerGDTCPDebugRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, gDTCPDebugRequestEventType, gDTCPDebugRequestEventID, gDTCPDebugRequestEventName, createGDTCPDebugRequestEvent);
}

void registerGDTCPResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, gDTCPResponseEventType, gDTCPResponseEventID, gDTCPResponseEventName, createGDTCPResponseEvent);
}

void registerGDTCPRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, gDTCPRequestEventType, gDTCPRequestEventID, gDTCPRequestEventName, createGDTCPRequestEvent);
}

void registerSGBluetoothDeviceRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGBluetoothDeviceRequestEventType, sGBluetoothDeviceRequestEventID, sGBluetoothDeviceRequestEventName, createSGBluetoothDeviceRequestEvent);
}
