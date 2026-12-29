/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGAMFMTunerRequestEvent=0x08449058 _GLOBAL__I_typeOfCSGAMFMTunerRequestEvent=0x0844903c _Z41__static_initialization_and_destruction_0ii=0x08448fa4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGAMFMTunerRequestEvent=0x09cdc368 typeOfCSGAMFMTunerRequestEvent=0x09cdc374 */
#include "CHBEventType.h"

extern const char nameOfCSGAMFMTunerRequestEvent[] __asm__("s_0951b544");
CHBEventCreator createCSGAMFMTunerRequestEvent __asm__("FUN_08448f6c");

CHBEventType typeOfCSGAMFMTunerRequestEvent(nameOfCSGAMFMTunerRequestEvent);
CHBSerializationID idOfCSGAMFMTunerRequestEvent(nameOfCSGAMFMTunerRequestEvent, createCSGAMFMTunerRequestEvent);
