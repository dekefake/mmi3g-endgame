/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGMostSubsystemResponseEvent=0x08dd46c4 _GLOBAL__I_typeOfCSGMostSubsystemResponseEvent=0x08dd46a8 _Z41__static_initialization_and_destruction_0ii=0x08dd4610 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGMostSubsystemResponseEvent=0x09d0fba4 typeOfCSGMostSubsystemResponseEvent=0x09d0fbb0 */
#include "CHBEventType.h"

extern const char nameOfCSGMostSubsystemResponseEvent[] __asm__("s_098524a4");
CHBEventCreator createCSGMostSubsystemResponseEvent __asm__("FUN_08dd4598");

CHBEventType typeOfCSGMostSubsystemResponseEvent(nameOfCSGMostSubsystemResponseEvent);
CHBSerializationID idOfCSGMostSubsystemResponseEvent(nameOfCSGMostSubsystemResponseEvent, createCSGMostSubsystemResponseEvent);
