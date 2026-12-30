/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGVersionInfoClientRequestEvent=0x08fbae70 _GLOBAL__I_typeOfCSGVersionInfoClientRequestEvent=0x08fbae54 _Z41__static_initialization_and_destruction_0ii=0x08fbadbc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGVersionInfoClientRequestEvent=0x09d782f0 typeOfCSGVersionInfoClientRequestEvent=0x09d782fc */
#include "CHBEventType.h"

extern const char nameOfCSGVersionInfoClientRequestEvent[] __asm__("s_099527c0");
CHBEventCreator createCSGVersionInfoClientRequestEvent __asm__("FUN_08fbad84");

CHBEventType typeOfCSGVersionInfoClientRequestEvent(nameOfCSGVersionInfoClientRequestEvent);
CHBSerializationID idOfCSGVersionInfoClientRequestEvent(nameOfCSGVersionInfoClientRequestEvent, createCSGVersionInfoClientRequestEvent);
