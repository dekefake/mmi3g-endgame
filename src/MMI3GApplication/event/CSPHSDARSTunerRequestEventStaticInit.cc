/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSDARSTunerRequestEvent=0x0871d7a8 _GLOBAL__I_typeOfCSPHSDARSTunerRequestEvent=0x0871d78c _Z41__static_initialization_and_destruction_0ii=0x0871d6f4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSDARSTunerRequestEvent=0x09cf6498 typeOfCSPHSDARSTunerRequestEvent=0x09cf64a4 */
#include "CHBEventType.h"

extern const char nameOfCSPHSDARSTunerRequestEvent[] __asm__("s_095d86e0");
CHBEventCreator createCSPHSDARSTunerRequestEvent __asm__("FUN_0871d6bc");

CHBEventType typeOfCSPHSDARSTunerRequestEvent(nameOfCSPHSDARSTunerRequestEvent);
CHBSerializationID idOfCSPHSDARSTunerRequestEvent(nameOfCSPHSDARSTunerRequestEvent, createCSPHSDARSTunerRequestEvent);
