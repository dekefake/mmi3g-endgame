/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPVCardResponseEvent=0x091c8e88 _GLOBAL__I_typeOfCSPVCardResponseEvent=0x091c8e6c _Z41__static_initialization_and_destruction_0ii=0x091c8dd4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPVCardResponseEvent=0x09d814a0 typeOfCSPVCardResponseEvent=0x09d814ac */
#include "CHBEventType.h"

extern const char nameOfCSPVCardResponseEvent[] __asm__("s_099db234");
CHBEventCreator createCSPVCardResponseEvent __asm__("FUN_091c8d5c");

CHBEventType typeOfCSPVCardResponseEvent(nameOfCSPVCardResponseEvent);
CHBSerializationID idOfCSPVCardResponseEvent(nameOfCSPVCardResponseEvent, createCSPVCardResponseEvent);
