/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSSSRequestEvent=0x091b13c0 _GLOBAL__I_typeOfCSPHSSSRequestEvent=0x091b13a4 _Z41__static_initialization_and_destruction_0ii=0x091b130c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSSSRequestEvent=0x09d811cc typeOfCSPHSSSRequestEvent=0x09d811d8 */
#include "CHBEventType.h"

extern const char nameOfCSPHSSSRequestEvent[] __asm__("s_099d9c24");
CHBEventCreator createCSPHSSSRequestEvent __asm__("FUN_091b12d4");

CHBEventType typeOfCSPHSSSRequestEvent(nameOfCSPHSSSRequestEvent);
CHBSerializationID idOfCSPHSSSRequestEvent(nameOfCSPHSSSRequestEvent, createCSPHSSSRequestEvent);
