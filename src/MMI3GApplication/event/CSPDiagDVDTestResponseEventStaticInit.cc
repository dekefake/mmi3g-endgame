/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPDiagDVDTestResponseEvent=0x085f2394 _GLOBAL__I_typeOfCSPDiagDVDTestResponseEvent=0x085f2378 _Z41__static_initialization_and_destruction_0ii=0x085f22e0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPDiagDVDTestResponseEvent=0x09ce27e0 typeOfCSPDiagDVDTestResponseEvent=0x09ce27ec */
#include "CHBEventType.h"

extern const char nameOfCSPDiagDVDTestResponseEvent[] __asm__("s_0959a168");
CHBEventCreator createCSPDiagDVDTestResponseEvent __asm__("FUN_085f2268");

CHBEventType typeOfCSPDiagDVDTestResponseEvent(nameOfCSPDiagDVDTestResponseEvent);
CHBSerializationID idOfCSPDiagDVDTestResponseEvent(nameOfCSPDiagDVDTestResponseEvent, createCSPDiagDVDTestResponseEvent);
