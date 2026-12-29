/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType hBMOSTDeviceResponseEventType __asm__("d_09a6b604");
extern CHBSerializationID hBMOSTDeviceResponseEventID __asm__("d_09a6b5f8");
extern const char hBMOSTDeviceResponseEventName[] __asm__("s_093d6638");
CHBEventCreator createHBMOSTDeviceResponseEvent __asm__("FUN_080852a4");
void registerHBMOSTDeviceResponseEvent(int initialize, int priority) __asm__("FUN_0808531c");

extern CHBEventType hBMOSTDeviceRequestEventType __asm__("d_09a6b614");
extern CHBSerializationID hBMOSTDeviceRequestEventID __asm__("d_09a6b608");
extern const char hBMOSTDeviceRequestEventName[] __asm__("s_093d6680");
CHBEventCreator createHBMOSTDeviceRequestEvent __asm__("FUN_080854d8");
void registerHBMOSTDeviceRequestEvent(int initialize, int priority) __asm__("FUN_08085510");

extern CHBEventType sGNameResolveClientResponseEventType __asm__("d_09cdc870");
extern CHBSerializationID sGNameResolveClientResponseEventID __asm__("d_09cdc864");
extern const char sGNameResolveClientResponseEventName[] __asm__("s_0951dbf4");
CHBEventCreator createSGNameResolveClientResponseEvent __asm__("FUN_0847341c");
void registerSGNameResolveClientResponseEvent(int initialize, int priority) __asm__("FUN_08473494");

extern CHBEventType sGNameResolveClientRequestEventType __asm__("d_09cdc880");
extern CHBSerializationID sGNameResolveClientRequestEventID __asm__("d_09cdc874");
extern const char sGNameResolveClientRequestEventName[] __asm__("s_0951dc44");
CHBEventCreator createSGNameResolveClientRequestEvent __asm__("FUN_08473774");
void registerSGNameResolveClientRequestEvent(int initialize, int priority) __asm__("FUN_084737ac");

extern CHBEventType sGTVHI01ResponseEventType __asm__("d_09cdc8c0");
extern CHBSerializationID sGTVHI01ResponseEventID __asm__("d_09cdc8b4");
extern const char sGTVHI01ResponseEventName[] __asm__("s_0951df98");
CHBEventCreator createSGTVHI01ResponseEvent __asm__("FUN_08479e60");
void registerSGTVHI01ResponseEvent(int initialize, int priority) __asm__("FUN_0847a100");

extern CHBEventType sGTVHI01RequestEventType __asm__("d_09cdc8d0");
extern CHBSerializationID sGTVHI01RequestEventID __asm__("d_09cdc8c4");
extern const char sGTVHI01RequestEventName[] __asm__("s_0951dfdc");
CHBEventCreator createSGTVHI01RequestEvent __asm__("FUN_0847a64c");
void registerSGTVHI01RequestEvent(int initialize, int priority) __asm__("FUN_0847a684");

extern CHBEventType sGBrowserRequestEventType __asm__("d_09d76a0c");
extern CHBSerializationID sGBrowserRequestEventID __asm__("d_09d76a00");
extern const char sGBrowserRequestEventName[] __asm__("s_09931178");
CHBEventCreator createSGBrowserRequestEvent __asm__("FUN_08f6c304");
void registerSGBrowserRequestEvent(int initialize, int priority) __asm__("FUN_08f6c33c");

void registerHBMOSTDeviceResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBMOSTDeviceResponseEventType, hBMOSTDeviceResponseEventID, hBMOSTDeviceResponseEventName, createHBMOSTDeviceResponseEvent);
}

void registerHBMOSTDeviceRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBMOSTDeviceRequestEventType, hBMOSTDeviceRequestEventID, hBMOSTDeviceRequestEventName, createHBMOSTDeviceRequestEvent);
}

void registerSGNameResolveClientResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGNameResolveClientResponseEventType, sGNameResolveClientResponseEventID, sGNameResolveClientResponseEventName, createSGNameResolveClientResponseEvent);
}

void registerSGNameResolveClientRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGNameResolveClientRequestEventType, sGNameResolveClientRequestEventID, sGNameResolveClientRequestEventName, createSGNameResolveClientRequestEvent);
}

void registerSGTVHI01ResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTVHI01ResponseEventType, sGTVHI01ResponseEventID, sGTVHI01ResponseEventName, createSGTVHI01ResponseEvent);
}

void registerSGTVHI01RequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTVHI01RequestEventType, sGTVHI01RequestEventID, sGTVHI01RequestEventName, createSGTVHI01RequestEvent);
}

void registerSGBrowserRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGBrowserRequestEventType, sGBrowserRequestEventID, sGBrowserRequestEventName, createSGBrowserRequestEvent);
}
