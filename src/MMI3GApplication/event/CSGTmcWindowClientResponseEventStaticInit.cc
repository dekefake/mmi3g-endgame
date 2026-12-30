/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGTmcWindowClientResponseEvent=0x080ecbc8 _GLOBAL__I_typeOfCSGTmcWindowClientResponseEvent=0x080ecbac _Z41__static_initialization_and_destruction_0ii=0x080ecb14 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGTmcWindowClientResponseEvent=0x09a6ca60 typeOfCSGTmcWindowClientResponseEvent=0x09a6ca6c */
#include "CHBEventType.h"

extern const char nameOfCSGTmcWindowClientResponseEvent[] __asm__("s_093e6638");
CHBEventCreator createCSGTmcWindowClientResponseEvent __asm__("FUN_080ecadc");

CHBEventType typeOfCSGTmcWindowClientResponseEvent(nameOfCSGTmcWindowClientResponseEvent);
CHBSerializationID idOfCSGTmcWindowClientResponseEvent(nameOfCSGTmcWindowClientResponseEvent, createCSGTmcWindowClientResponseEvent);
