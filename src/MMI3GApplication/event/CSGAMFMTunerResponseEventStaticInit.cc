/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGAMFMTunerResponseEvent=0x08448a38 _GLOBAL__I_typeOfCSGAMFMTunerResponseEvent=0x08448a1c _Z41__static_initialization_and_destruction_0ii=0x08448984 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGAMFMTunerResponseEvent=0x09cdc358 typeOfCSGAMFMTunerResponseEvent=0x09cdc364 */
#include "CHBEventType.h"

extern const char nameOfCSGAMFMTunerResponseEvent[] __asm__("s_0951b4fc");
CHBEventCreator createCSGAMFMTunerResponseEvent __asm__("FUN_0844894c");

CHBEventType typeOfCSGAMFMTunerResponseEvent(nameOfCSGAMFMTunerResponseEvent);
CHBSerializationID idOfCSGAMFMTunerResponseEvent(nameOfCSGAMFMTunerResponseEvent, createCSGAMFMTunerResponseEvent);
