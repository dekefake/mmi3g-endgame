/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMapIZResponseEvent=0x08d27d14 _GLOBAL__I_typeOfCGMapIZResponseEvent=0x08d27cf8 _Z41__static_initialization_and_destruction_0ii=0x08d27c60 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGMapIZResponseEvent=0x09d0d160 typeOfCGMapIZResponseEvent=0x09d0d16c */
#include "CHBEventType.h"

extern const char nameOfCGMapIZResponseEvent[] __asm__("s_098330c0");
CHBEventCreator createCGMapIZResponseEvent __asm__("FUN_08d27b2c");

CHBEventType typeOfCGMapIZResponseEvent(nameOfCGMapIZResponseEvent);
CHBSerializationID idOfCGMapIZResponseEvent(nameOfCGMapIZResponseEvent, createCGMapIZResponseEvent);
