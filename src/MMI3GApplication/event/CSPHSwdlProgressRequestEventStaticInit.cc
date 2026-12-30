/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSwdlProgressRequestEvent=0x08728108 _GLOBAL__I_typeOfCSPHSwdlProgressRequestEvent=0x087280ec _Z41__static_initialization_and_destruction_0ii=0x08728054 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSwdlProgressRequestEvent=0x09cf65d4 typeOfCSPHSwdlProgressRequestEvent=0x09cf65e0 */
#include "CHBEventType.h"

extern const char nameOfCSPHSwdlProgressRequestEvent[] __asm__("s_095d92ac");
CHBEventCreator createCSPHSwdlProgressRequestEvent __asm__("FUN_0872801c");

CHBEventType typeOfCSPHSwdlProgressRequestEvent(nameOfCSPHSwdlProgressRequestEvent);
CHBSerializationID idOfCSPHSwdlProgressRequestEvent(nameOfCSPHSwdlProgressRequestEvent, createCSPHSwdlProgressRequestEvent);
