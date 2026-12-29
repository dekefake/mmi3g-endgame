/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGHDTunerResponseEvent=0x08443a08 _GLOBAL__I_typeOfCSGHDTunerResponseEvent=0x084439ec _Z41__static_initialization_and_destruction_0ii=0x08443954 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGHDTunerResponseEvent=0x09cdc308 typeOfCSGHDTunerResponseEvent=0x09cdc314 */
#include "CHBEventType.h"

extern const char nameOfCSGHDTunerResponseEvent[] __asm__("s_0951b1b4");
CHBEventCreator createCSGHDTunerResponseEvent __asm__("FUN_084438dc");

CHBEventType typeOfCSGHDTunerResponseEvent(nameOfCSGHDTunerResponseEvent);
CHBSerializationID idOfCSGHDTunerResponseEvent(nameOfCSGHDTunerResponseEvent, createCSGHDTunerResponseEvent);
