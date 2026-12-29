/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTmcWindowClientRequestEvent=0x080ed36c _GLOBAL__I_typeOfCSGTmcWindowClientRequestEvent=0x080ed350 _Z41__static_initialization_and_destruction_0ii=0x080ed2b8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGTmcWindowClientRequestEvent=0x09a6ca70 typeOfCSGTmcWindowClientRequestEvent=0x09a6ca7c */
#include "CHBEventType.h"

extern const char nameOfCSGTmcWindowClientRequestEvent[] __asm__("s_093e66a4");
CHBEventCreator createCSGTmcWindowClientRequestEvent __asm__("FUN_080ed280");

CHBEventType typeOfCSGTmcWindowClientRequestEvent(nameOfCSGTmcWindowClientRequestEvent);
CHBSerializationID idOfCSGTmcWindowClientRequestEvent(nameOfCSGTmcWindowClientRequestEvent, createCSGTmcWindowClientRequestEvent);
