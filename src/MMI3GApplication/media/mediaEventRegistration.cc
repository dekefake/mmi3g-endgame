/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType sGMmeRequestEventType __asm__("d_09cdc734");
extern CHBSerializationID sGMmeRequestEventID __asm__("d_09cdc728");
extern const char sGMmeRequestEventName[] __asm__("s_0951d258");
CHBEventCreator createSGMmeRequestEvent __asm__("FUN_084676f4");
void registerSGMmeRequestEvent(int initialize, int priority) __asm__("FUN_0846772c");

extern CHBEventType sGMediaDetectorResponseEventType __asm__("d_09cdc784");
extern CHBSerializationID sGMediaDetectorResponseEventID __asm__("d_09cdc778");
extern const char sGMediaDetectorResponseEventName[] __asm__("s_0951d494");
CHBEventCreator createSGMediaDetectorResponseEvent __asm__("FUN_084696fc");
void registerSGMediaDetectorResponseEvent(int initialize, int priority) __asm__("FUN_08469840");

extern CHBEventType sGMediaDetectorRequestEventType __asm__("d_09cdc794");
extern CHBSerializationID sGMediaDetectorRequestEventID __asm__("d_09cdc788");
extern const char sGMediaDetectorRequestEventName[] __asm__("s_0951d4e0");
CHBEventCreator createSGMediaDetectorRequestEvent __asm__("FUN_084699fc");
void registerSGMediaDetectorRequestEvent(int initialize, int priority) __asm__("FUN_08469a34");

void registerSGMmeRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMmeRequestEventType, sGMmeRequestEventID, sGMmeRequestEventName, createSGMmeRequestEvent);
}

void registerSGMediaDetectorResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMediaDetectorResponseEventType, sGMediaDetectorResponseEventID, sGMediaDetectorResponseEventName, createSGMediaDetectorResponseEvent);
}

void registerSGMediaDetectorRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMediaDetectorRequestEventType, sGMediaDetectorRequestEventID, sGMediaDetectorRequestEventName, createSGMediaDetectorRequestEvent);
}
