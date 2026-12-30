/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPDiagSerResponseEvent=0x085f428c _GLOBAL__I_typeOfCSPDiagSerResponseEvent=0x085f4270 _Z41__static_initialization_and_destruction_0ii=0x085f41d8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPDiagSerResponseEvent=0x09ce2858 typeOfCSPDiagSerResponseEvent=0x09ce2864 */
#include "CHBEventType.h"

extern const char nameOfCSPDiagSerResponseEvent[] __asm__("s_0959a400");
CHBEventCreator createCSPDiagSerResponseEvent __asm__("FUN_085f4160");

CHBEventType typeOfCSPDiagSerResponseEvent(nameOfCSPDiagSerResponseEvent);
CHBSerializationID idOfCSPDiagSerResponseEvent(nameOfCSPDiagSerResponseEvent, createCSPDiagSerResponseEvent);
