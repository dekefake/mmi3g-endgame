/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType sGMmeInternalResponseEventType __asm__("d_09cdc4f4");
extern CHBSerializationID sGMmeInternalResponseEventID __asm__("d_09cdc4e8");
extern const char sGMmeInternalResponseEventName[] __asm__("s_0951c0d8");
CHBEventCreator createSGMmeInternalResponseEvent __asm__("FUN_084533c8");
void registerSGMmeInternalResponseEvent(int initialize, int priority) __asm__("FUN_08453440");

extern CHBEventType sGMmeInternalRequestEventType __asm__("d_09cdc504");
extern CHBSerializationID sGMmeInternalRequestEventID __asm__("d_09cdc4f8");
extern const char sGMmeInternalRequestEventName[] __asm__("s_0951c120");
CHBEventCreator createSGMmeInternalRequestEvent __asm__("FUN_084536f4");
void registerSGMmeInternalRequestEvent(int initialize, int priority) __asm__("FUN_0845372c");

extern CHBEventType sGMmeExploreResponseEventType __asm__("d_09cdc544");
extern CHBSerializationID sGMmeExploreResponseEventID __asm__("d_09cdc538");
extern const char sGMmeExploreResponseEventName[] __asm__("s_0951c334");
CHBEventCreator createSGMmeExploreResponseEvent __asm__("FUN_084550ac");
void registerSGMmeExploreResponseEvent(int initialize, int priority) __asm__("FUN_084551dc");

extern CHBEventType sGMmeExploreRequestEventType __asm__("d_09cdc554");
extern CHBSerializationID sGMmeExploreRequestEventID __asm__("d_09cdc548");
extern const char sGMmeExploreRequestEventName[] __asm__("s_0951c37c");
CHBEventCreator createSGMmeExploreRequestEvent __asm__("FUN_08455564");
void registerSGMmeExploreRequestEvent(int initialize, int priority) __asm__("FUN_0845559c");

extern CHBEventType sGMmeDBResponseEventType __asm__("d_09cdc594");
extern CHBSerializationID sGMmeDBResponseEventID __asm__("d_09cdc588");
extern const char sGMmeDBResponseEventName[] __asm__("s_0951c500");
CHBEventCreator createSGMmeDBResponseEvent __asm__("FUN_08456d4c");
void registerSGMmeDBResponseEvent(int initialize, int priority) __asm__("FUN_08456dc4");

extern CHBEventType sGMmeDBRequestEventType __asm__("d_09cdc5a4");
extern CHBSerializationID sGMmeDBRequestEventID __asm__("d_09cdc598");
extern const char sGMmeDBRequestEventName[] __asm__("s_0951c544");
CHBEventCreator createSGMmeDBRequestEvent __asm__("FUN_084571a0");
void registerSGMmeDBRequestEvent(int initialize, int priority) __asm__("FUN_084571d8");

extern CHBEventType sGMmeDVDResponseEventType __asm__("d_09cdc5e4");
extern CHBSerializationID sGMmeDVDResponseEventID __asm__("d_09cdc5d8");
extern const char sGMmeDVDResponseEventName[] __asm__("s_0951c784");
CHBEventCreator createSGMmeDVDResponseEvent __asm__("FUN_0845a75c");
void registerSGMmeDVDResponseEvent(int initialize, int priority) __asm__("FUN_0845a794");

extern CHBEventType sGMmeDVDRequestEventType __asm__("d_09cdc5f4");
extern CHBSerializationID sGMmeDVDRequestEventID __asm__("d_09cdc5e8");
extern const char sGMmeDVDRequestEventName[] __asm__("s_0951c7c8");
CHBEventCreator createSGMmeDVDRequestEvent __asm__("FUN_0845ab70");
void registerSGMmeDVDRequestEvent(int initialize, int priority) __asm__("FUN_0845aba8");

extern CHBEventType sGMmeRipResponseEventType __asm__("d_09cdc634");
extern CHBSerializationID sGMmeRipResponseEventID __asm__("d_09cdc628");
extern const char sGMmeRipResponseEventName[] __asm__("s_0951ca00");
CHBEventCreator createSGMmeRipResponseEvent __asm__("FUN_0845d5c8");
void registerSGMmeRipResponseEvent(int initialize, int priority) __asm__("FUN_0845d640");

extern CHBEventType sGMmeRipRequestEventType __asm__("d_09cdc644");
extern CHBSerializationID sGMmeRipRequestEventID __asm__("d_09cdc638");
extern const char sGMmeRipRequestEventName[] __asm__("s_0951ca5c");
CHBEventCreator createSGMmeRipRequestEvent __asm__("FUN_0845e048");
void registerSGMmeRipRequestEvent(int initialize, int priority) __asm__("FUN_0845e080");

extern CHBEventType sGMmeBrowseResponseEventType __asm__("d_09cdc684");
extern CHBSerializationID sGMmeBrowseResponseEventID __asm__("d_09cdc678");
extern const char sGMmeBrowseResponseEventName[] __asm__("s_0951cc00");
CHBEventCreator createSGMmeBrowseResponseEvent __asm__("FUN_0845f65c");
void registerSGMmeBrowseResponseEvent(int initialize, int priority) __asm__("FUN_0845f6d4");

extern CHBEventType sGMmeBrowseRequestEventType __asm__("d_09cdc694");
extern CHBSerializationID sGMmeBrowseRequestEventID __asm__("d_09cdc688");
extern const char sGMmeBrowseRequestEventName[] __asm__("s_0951cc48");
CHBEventCreator createSGMmeBrowseRequestEvent __asm__("FUN_0845f9ec");
void registerSGMmeBrowseRequestEvent(int initialize, int priority) __asm__("FUN_0845fa24");

extern CHBEventType sGMmePlaybackResponseEventType __asm__("d_09cdc6d4");
extern CHBSerializationID sGMmePlaybackResponseEventID __asm__("d_09cdc6c8");
extern const char sGMmePlaybackResponseEventName[] __asm__("s_0951cf80");
CHBEventCreator createSGMmePlaybackResponseEvent __asm__("FUN_08463e88");
void registerSGMmePlaybackResponseEvent(int initialize, int priority) __asm__("FUN_08464100");

extern CHBEventType sGMmePlaybackRequestEventType __asm__("d_09cdc6e4");
extern CHBSerializationID sGMmePlaybackRequestEventID __asm__("d_09cdc6d8");
extern const char sGMmePlaybackRequestEventName[] __asm__("s_0951cfc8");
CHBEventCreator createSGMmePlaybackRequestEvent __asm__("FUN_08464764");
void registerSGMmePlaybackRequestEvent(int initialize, int priority) __asm__("FUN_0846479c");

extern CHBEventType sGMmeResponseEventType __asm__("d_09cdc724");
extern CHBSerializationID sGMmeResponseEventID __asm__("d_09cdc718");
extern const char sGMmeResponseEventName[] __asm__("s_0951d204");
CHBEventCreator createSGMmeResponseEvent __asm__("FUN_084671cc");
void registerSGMmeResponseEvent(int initialize, int priority) __asm__("FUN_08467204");

extern CHBEventType sGErrorMemoryCtrlClientResponseEventType __asm__("d_09d7d814");
extern CHBSerializationID sGErrorMemoryCtrlClientResponseEventID __asm__("d_09d7d808");
extern const char sGErrorMemoryCtrlClientResponseEventName[] __asm__("s_0997cee4");
CHBEventCreator createSGErrorMemoryCtrlClientResponseEvent __asm__("FUN_0902f6d8");
void registerSGErrorMemoryCtrlClientResponseEvent(int initialize, int priority) __asm__("FUN_0902f750");

extern CHBEventType sGErrorMemoryCtrlClientRequestEventType __asm__("d_09d7d824");
extern CHBSerializationID sGErrorMemoryCtrlClientRequestEventID __asm__("d_09d7d818");
extern const char sGErrorMemoryCtrlClientRequestEventName[] __asm__("s_0997cf38");
CHBEventCreator createSGErrorMemoryCtrlClientRequestEvent __asm__("FUN_0902fad0");
void registerSGErrorMemoryCtrlClientRequestEvent(int initialize, int priority) __asm__("FUN_0902fb08");

void registerSGMmeInternalResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMmeInternalResponseEventType, sGMmeInternalResponseEventID, sGMmeInternalResponseEventName, createSGMmeInternalResponseEvent);
}

void registerSGMmeInternalRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMmeInternalRequestEventType, sGMmeInternalRequestEventID, sGMmeInternalRequestEventName, createSGMmeInternalRequestEvent);
}

void registerSGMmeExploreResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMmeExploreResponseEventType, sGMmeExploreResponseEventID, sGMmeExploreResponseEventName, createSGMmeExploreResponseEvent);
}

void registerSGMmeExploreRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMmeExploreRequestEventType, sGMmeExploreRequestEventID, sGMmeExploreRequestEventName, createSGMmeExploreRequestEvent);
}

void registerSGMmeDBResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMmeDBResponseEventType, sGMmeDBResponseEventID, sGMmeDBResponseEventName, createSGMmeDBResponseEvent);
}

void registerSGMmeDBRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMmeDBRequestEventType, sGMmeDBRequestEventID, sGMmeDBRequestEventName, createSGMmeDBRequestEvent);
}

void registerSGMmeDVDResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMmeDVDResponseEventType, sGMmeDVDResponseEventID, sGMmeDVDResponseEventName, createSGMmeDVDResponseEvent);
}

void registerSGMmeDVDRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMmeDVDRequestEventType, sGMmeDVDRequestEventID, sGMmeDVDRequestEventName, createSGMmeDVDRequestEvent);
}

void registerSGMmeRipResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMmeRipResponseEventType, sGMmeRipResponseEventID, sGMmeRipResponseEventName, createSGMmeRipResponseEvent);
}

void registerSGMmeRipRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMmeRipRequestEventType, sGMmeRipRequestEventID, sGMmeRipRequestEventName, createSGMmeRipRequestEvent);
}

void registerSGMmeBrowseResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMmeBrowseResponseEventType, sGMmeBrowseResponseEventID, sGMmeBrowseResponseEventName, createSGMmeBrowseResponseEvent);
}

void registerSGMmeBrowseRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMmeBrowseRequestEventType, sGMmeBrowseRequestEventID, sGMmeBrowseRequestEventName, createSGMmeBrowseRequestEvent);
}

void registerSGMmePlaybackResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMmePlaybackResponseEventType, sGMmePlaybackResponseEventID, sGMmePlaybackResponseEventName, createSGMmePlaybackResponseEvent);
}

void registerSGMmePlaybackRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMmePlaybackRequestEventType, sGMmePlaybackRequestEventID, sGMmePlaybackRequestEventName, createSGMmePlaybackRequestEvent);
}

void registerSGMmeResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMmeResponseEventType, sGMmeResponseEventID, sGMmeResponseEventName, createSGMmeResponseEvent);
}

void registerSGErrorMemoryCtrlClientResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGErrorMemoryCtrlClientResponseEventType, sGErrorMemoryCtrlClientResponseEventID, sGErrorMemoryCtrlClientResponseEventName, createSGErrorMemoryCtrlClientResponseEvent);
}

void registerSGErrorMemoryCtrlClientRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGErrorMemoryCtrlClientRequestEventType, sGErrorMemoryCtrlClientRequestEventID, sGErrorMemoryCtrlClientRequestEventName, createSGErrorMemoryCtrlClientRequestEvent);
}
