/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPDiagSerRequestEvent=0x085f44a4 _GLOBAL__I_typeOfCSPDiagSerRequestEvent=0x085f4488 _Z41__static_initialization_and_destruction_0ii=0x085f43f0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPDiagSerRequestEvent=0x09ce2868 typeOfCSPDiagSerRequestEvent=0x09ce2874 */
#include "CHBEventType.h"

extern const char nameOfCSPDiagSerRequestEvent[] __asm__("s_0959a444");
CHBEventCreator createCSPDiagSerRequestEvent __asm__("FUN_085f43b8");

CHBEventType typeOfCSPDiagSerRequestEvent(nameOfCSPDiagSerRequestEvent);
CHBSerializationID idOfCSPDiagSerRequestEvent(nameOfCSPDiagSerRequestEvent, createCSPDiagSerRequestEvent);
