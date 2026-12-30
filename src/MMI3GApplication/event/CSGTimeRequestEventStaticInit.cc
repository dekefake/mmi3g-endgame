/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTimeRequestEvent=0x08555954 _GLOBAL__I_typeOfCSGTimeRequestEvent=0x08555938 _Z41__static_initialization_and_destruction_0ii=0x085558a0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGTimeRequestEvent=0x09ce00f8 typeOfCSGTimeRequestEvent=0x09ce0104 */
#include "CHBEventType.h"

extern const char nameOfCSGTimeRequestEvent[] __asm__("s_0955b2e0");
CHBEventCreator createCSGTimeRequestEvent __asm__("FUN_08555868");

CHBEventType typeOfCSGTimeRequestEvent(nameOfCSGTimeRequestEvent);
CHBSerializationID idOfCSGTimeRequestEvent(nameOfCSGTimeRequestEvent, createCSGTimeRequestEvent);
