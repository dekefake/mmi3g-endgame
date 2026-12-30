/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSDARSTunerResponseEvent=0x0871d440 _GLOBAL__I_typeOfCSPHSDARSTunerResponseEvent=0x0871d424 _Z41__static_initialization_and_destruction_0ii=0x0871d38c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSDARSTunerResponseEvent=0x09cf6488 typeOfCSPHSDARSTunerResponseEvent=0x09cf6494 */
#include "CHBEventType.h"

extern const char nameOfCSPHSDARSTunerResponseEvent[] __asm__("s_095d8698");
CHBEventCreator createCSPHSDARSTunerResponseEvent __asm__("FUN_0871d180");

CHBEventType typeOfCSPHSDARSTunerResponseEvent(nameOfCSPHSDARSTunerResponseEvent);
CHBSerializationID idOfCSPHSDARSTunerResponseEvent(nameOfCSPHSDARSTunerResponseEvent, createCSPHSDARSTunerResponseEvent);
