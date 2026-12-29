/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType sPProfMgrEngineeringResponseEventType __asm__("d_09d8168c");
extern CHBSerializationID sPProfMgrEngineeringResponseEventID __asm__("d_09d81680");
extern const char sPProfMgrEngineeringResponseEventName[] __asm__("s_099dc094");
CHBEventCreator createSPProfMgrEngineeringResponseEvent __asm__("FUN_091d3638");
void registerSPProfMgrEngineeringResponseEvent(int initialize, int priority) __asm__("FUN_091d36b0");

extern CHBEventType sPProfMgrEngineeringRequestEventType __asm__("d_09d8169c");
extern CHBSerializationID sPProfMgrEngineeringRequestEventID __asm__("d_09d81690");
extern const char sPProfMgrEngineeringRequestEventName[] __asm__("s_099dc0e4");
CHBEventCreator createSPProfMgrEngineeringRequestEvent __asm__("FUN_091d3928");
void registerSPProfMgrEngineeringRequestEvent(int initialize, int priority) __asm__("FUN_091d3960");

void registerSPProfMgrEngineeringResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sPProfMgrEngineeringResponseEventType, sPProfMgrEngineeringResponseEventID, sPProfMgrEngineeringResponseEventName, createSPProfMgrEngineeringResponseEvent);
}

void registerSPProfMgrEngineeringRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sPProfMgrEngineeringRequestEventType, sPProfMgrEngineeringRequestEventID, sPProfMgrEngineeringRequestEventName, createSPProfMgrEngineeringRequestEvent);
}
