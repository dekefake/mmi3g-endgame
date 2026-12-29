/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGHDTunerRequestEvent=0x08443d88 _GLOBAL__I_typeOfCSGHDTunerRequestEvent=0x08443d6c _Z41__static_initialization_and_destruction_0ii=0x08443cd4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGHDTunerRequestEvent=0x09cdc318 typeOfCSGHDTunerRequestEvent=0x09cdc324 */
#include "CHBEventType.h"

extern const char nameOfCSGHDTunerRequestEvent[] __asm__("s_0951b1f8");
CHBEventCreator createCSGHDTunerRequestEvent __asm__("FUN_08443c9c");

CHBEventType typeOfCSGHDTunerRequestEvent(nameOfCSGHDTunerRequestEvent);
CHBSerializationID idOfCSGHDTunerRequestEvent(nameOfCSGHDTunerRequestEvent, createCSGHDTunerRequestEvent);
