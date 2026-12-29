/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType sPProfMgrAdbResponseEventType __asm__("d_09d815ec");
extern CHBSerializationID sPProfMgrAdbResponseEventID __asm__("d_09d815e0");
extern const char sPProfMgrAdbResponseEventName[] __asm__("s_099dbc88");
CHBEventCreator createSPProfMgrAdbResponseEvent __asm__("FUN_091d0978");
void registerSPProfMgrAdbResponseEvent(int initialize, int priority) __asm__("FUN_091d09f0");

extern CHBEventType sPProfMgrAdbRequestEventType __asm__("d_09d815fc");
extern CHBSerializationID sPProfMgrAdbRequestEventID __asm__("d_09d815f0");
extern const char sPProfMgrAdbRequestEventName[] __asm__("s_099dbcd0");
CHBEventCreator createSPProfMgrAdbRequestEvent __asm__("FUN_091d0cc8");
void registerSPProfMgrAdbRequestEvent(int initialize, int priority) __asm__("FUN_091d0d00");

extern CHBEventType sPProfMgrBTHSResponseEventType __asm__("d_09d8163c");
extern CHBSerializationID sPProfMgrBTHSResponseEventID __asm__("d_09d81630");
extern const char sPProfMgrBTHSResponseEventName[] __asm__("s_099dbebc");
CHBEventCreator createSPProfMgrBTHSResponseEvent __asm__("FUN_091d2308");
void registerSPProfMgrBTHSResponseEvent(int initialize, int priority) __asm__("FUN_091d2410");

extern CHBEventType sPProfMgrBTHSRequestEventType __asm__("d_09d8164c");
extern CHBSerializationID sPProfMgrBTHSRequestEventID __asm__("d_09d81640");
extern const char sPProfMgrBTHSRequestEventName[] __asm__("s_099dbf04");
CHBEventCreator createSPProfMgrBTHSRequestEvent __asm__("FUN_091d25f0");
void registerSPProfMgrBTHSRequestEvent(int initialize, int priority) __asm__("FUN_091d2628");

void registerSPProfMgrAdbResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sPProfMgrAdbResponseEventType, sPProfMgrAdbResponseEventID, sPProfMgrAdbResponseEventName, createSPProfMgrAdbResponseEvent);
}

void registerSPProfMgrAdbRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sPProfMgrAdbRequestEventType, sPProfMgrAdbRequestEventID, sPProfMgrAdbRequestEventName, createSPProfMgrAdbRequestEvent);
}

void registerSPProfMgrBTHSResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sPProfMgrBTHSResponseEventType, sPProfMgrBTHSResponseEventID, sPProfMgrBTHSResponseEventName, createSPProfMgrBTHSResponseEvent);
}

void registerSPProfMgrBTHSRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sPProfMgrBTHSRequestEventType, sPProfMgrBTHSRequestEventID, sPProfMgrBTHSRequestEventName, createSPProfMgrBTHSRequestEvent);
}
