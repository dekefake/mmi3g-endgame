/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHTTSResponseEvent=0x08738f20 _GLOBAL__I_typeOfCSPHTTSResponseEvent=0x08738f04 _Z41__static_initialization_and_destruction_0ii=0x08738e6c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHTTSResponseEvent=0x09cf66d4 typeOfCSPHTTSResponseEvent=0x09cf66e0 */
#include "CHBEventType.h"

extern const char nameOfCSPHTTSResponseEvent[] __asm__("s_095d9fc4");
CHBEventCreator createCSPHTTSResponseEvent __asm__("FUN_08738e34");

CHBEventType typeOfCSPHTTSResponseEvent(nameOfCSPHTTSResponseEvent);
CHBSerializationID idOfCSPHTTSResponseEvent(nameOfCSPHTTSResponseEvent, createCSPHTTSResponseEvent);
