/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType sGTmcWindowClientResponseEventType __asm__("d_09a6ca6c");
extern CHBSerializationID sGTmcWindowClientResponseEventID __asm__("d_09a6ca60");
extern const char sGTmcWindowClientResponseEventName[] __asm__("s_093e6638");
CHBEventCreator createSGTmcWindowClientResponseEvent __asm__("FUN_080ecadc");
void registerSGTmcWindowClientResponseEvent(int initialize, int priority) __asm__("FUN_080ecb14");

extern CHBEventType sGTmcWindowClientRequestEventType __asm__("d_09a6ca7c");
extern CHBSerializationID sGTmcWindowClientRequestEventID __asm__("d_09a6ca70");
extern const char sGTmcWindowClientRequestEventName[] __asm__("s_093e66a4");
CHBEventCreator createSGTmcWindowClientRequestEvent __asm__("FUN_080ed280");
void registerSGTmcWindowClientRequestEvent(int initialize, int priority) __asm__("FUN_080ed2b8");

extern CHBEventType sGTmcWndCmdResponseEventType __asm__("d_09a6ca94");
extern CHBSerializationID sGTmcWndCmdResponseEventID __asm__("d_09a6ca88");
extern const char sGTmcWndCmdResponseEventName[] __asm__("s_093e6794");
CHBEventCreator createSGTmcWndCmdResponseEvent __asm__("FUN_080eeba8");
void registerSGTmcWndCmdResponseEvent(int initialize, int priority) __asm__("FUN_080eed2c");

extern CHBEventType sGTmcWndCmdRequestEventType __asm__("d_09a6caa4");
extern CHBSerializationID sGTmcWndCmdRequestEventID __asm__("d_09a6ca98");
extern const char sGTmcWndCmdRequestEventName[] __asm__("s_093e67f4");
CHBEventCreator createSGTmcWndCmdRequestEvent __asm__("FUN_080ef1d8");
void registerSGTmcWndCmdRequestEvent(int initialize, int priority) __asm__("FUN_080ef210");

extern CHBEventType sGTmcDataClientResponseEventType __asm__("d_09a6cae4");
extern CHBSerializationID sGTmcDataClientResponseEventID __asm__("d_09a6cad8");
extern const char sGTmcDataClientResponseEventName[] __asm__("s_093e6a34");
CHBEventCreator createSGTmcDataClientResponseEvent __asm__("FUN_080f0e2c");
void registerSGTmcDataClientResponseEvent(int initialize, int priority) __asm__("FUN_080f0f4c");

extern CHBEventType sGTmcDataClientRequestEventType __asm__("d_09a6caf4");
extern CHBSerializationID sGTmcDataClientRequestEventID __asm__("d_09a6cae8");
extern const char sGTmcDataClientRequestEventName[] __asm__("s_093e6a9c");
CHBEventCreator createSGTmcDataClientRequestEvent __asm__("FUN_080f1554");
void registerSGTmcDataClientRequestEvent(int initialize, int priority) __asm__("FUN_080f158c");

extern CHBEventType sGTmcCmdCtrlResponseEventType __asm__("d_09a6cb34");
extern CHBSerializationID sGTmcCmdCtrlResponseEventID __asm__("d_09a6cb28");
extern const char sGTmcCmdCtrlResponseEventName[] __asm__("s_093e6ce8");
CHBEventCreator createSGTmcCmdCtrlResponseEvent __asm__("FUN_080f39a8");
void registerSGTmcCmdCtrlResponseEvent(int initialize, int priority) __asm__("FUN_080f3b0c");

extern CHBEventType sGTmcCmdCtrlRequestEventType __asm__("d_09a6cb44");
extern CHBSerializationID sGTmcCmdCtrlRequestEventID __asm__("d_09a6cb38");
extern const char sGTmcCmdCtrlRequestEventName[] __asm__("s_093e6d4c");
CHBEventCreator createSGTmcCmdCtrlRequestEvent __asm__("FUN_080f3ebc");
void registerSGTmcCmdCtrlRequestEvent(int initialize, int priority) __asm__("FUN_080f3ef4");

void registerSGTmcWindowClientResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTmcWindowClientResponseEventType, sGTmcWindowClientResponseEventID, sGTmcWindowClientResponseEventName, createSGTmcWindowClientResponseEvent);
}

void registerSGTmcWindowClientRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTmcWindowClientRequestEventType, sGTmcWindowClientRequestEventID, sGTmcWindowClientRequestEventName, createSGTmcWindowClientRequestEvent);
}

void registerSGTmcWndCmdResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTmcWndCmdResponseEventType, sGTmcWndCmdResponseEventID, sGTmcWndCmdResponseEventName, createSGTmcWndCmdResponseEvent);
}

void registerSGTmcWndCmdRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTmcWndCmdRequestEventType, sGTmcWndCmdRequestEventID, sGTmcWndCmdRequestEventName, createSGTmcWndCmdRequestEvent);
}

void registerSGTmcDataClientResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTmcDataClientResponseEventType, sGTmcDataClientResponseEventID, sGTmcDataClientResponseEventName, createSGTmcDataClientResponseEvent);
}

void registerSGTmcDataClientRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTmcDataClientRequestEventType, sGTmcDataClientRequestEventID, sGTmcDataClientRequestEventName, createSGTmcDataClientRequestEvent);
}

void registerSGTmcCmdCtrlResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTmcCmdCtrlResponseEventType, sGTmcCmdCtrlResponseEventID, sGTmcCmdCtrlResponseEventName, createSGTmcCmdCtrlResponseEvent);
}

void registerSGTmcCmdCtrlRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTmcCmdCtrlRequestEventType, sGTmcCmdCtrlRequestEventID, sGTmcCmdCtrlRequestEventName, createSGTmcCmdCtrlRequestEvent);
}
