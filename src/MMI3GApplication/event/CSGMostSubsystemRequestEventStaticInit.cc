/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMostSubsystemRequestEvent=0x08dd48b8 _GLOBAL__I_typeOfCSGMostSubsystemRequestEvent=0x08dd489c _Z41__static_initialization_and_destruction_0ii=0x08dd4804 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMostSubsystemRequestEvent=0x09d0fbb4 typeOfCSGMostSubsystemRequestEvent=0x09d0fbc0 */
#include "CHBEventType.h"

extern const char nameOfCSGMostSubsystemRequestEvent[] __asm__("s_098524f0");
CHBEventCreator createCSGMostSubsystemRequestEvent __asm__("FUN_08dd47cc");

CHBEventType typeOfCSGMostSubsystemRequestEvent(nameOfCSGMostSubsystemRequestEvent);
CHBSerializationID idOfCSGMostSubsystemRequestEvent(nameOfCSGMostSubsystemRequestEvent, createCSGMostSubsystemRequestEvent);
