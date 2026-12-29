/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBEventType sSGDTCPParamLoaderResponseEventType __asm__("d_09cdf638");
extern CHBSerializationID sSGDTCPParamLoaderResponseEventID __asm__("d_09cdf62c");
extern const char sSGDTCPParamLoaderResponseEventName[] __asm__("s_0954f0e0");
CHBEventCreator createCSGDTCPParamLoaderResponseEvent __asm__("FUN_085252f8");
extern CHBEventType sSGDTCPParamLoaderRequestEventType __asm__("d_09cdf648");
extern CHBSerializationID sSGDTCPParamLoaderRequestEventID __asm__("d_09cdf63c");
extern const char sSGDTCPParamLoaderRequestEventName[] __asm__("s_0954f12c");
CHBEventCreator createCSGDTCPParamLoaderRequestEvent __asm__("FUN_08525550");

void registerCSGDTCPParamLoaderResponseEvent(int initialize, int priority) __asm__("FUN_08525370");
void registerCSGDTCPParamLoaderRequestEvent(int initialize, int priority) __asm__("FUN_08525588");

void registerCSGDTCPParamLoaderResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSGDTCPParamLoaderResponseEventType, sSGDTCPParamLoaderResponseEventID, sSGDTCPParamLoaderResponseEventName, createCSGDTCPParamLoaderResponseEvent);
}

void registerCSGDTCPParamLoaderRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSGDTCPParamLoaderRequestEventType, sSGDTCPParamLoaderRequestEventID, sSGDTCPParamLoaderRequestEventName, createCSGDTCPParamLoaderRequestEvent);
}
