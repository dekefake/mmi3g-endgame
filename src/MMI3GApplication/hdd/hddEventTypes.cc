/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBEventType sHddMgrDebugIntResponseEventType __asm__("d_09cdfb78");
extern CHBSerializationID sHddMgrDebugIntResponseEventID __asm__("d_09cdfb6c");
extern const char sHddMgrDebugIntResponseEventName[] __asm__("s_0955345c");
CHBEventCreator createCHddMgrDebugIntResponseEvent __asm__("FUN_08538c74");

void registerCHddMgrDebugIntResponseEvent(int initialize, int priority) __asm__("FUN_08538cec");

void registerCHddMgrDebugIntResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sHddMgrDebugIntResponseEventType, sHddMgrDebugIntResponseEventID, sHddMgrDebugIntResponseEventName, createCHddMgrDebugIntResponseEvent);
}
