/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCDSIAccessResponseEvent=0x0908979c _GLOBAL__I_typeOfCDSIAccessResponseEvent=0x09089780 _Z41__static_initialization_and_destruction_0ii=0x090896e8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCDSIAccessResponseEvent=0x09d7e590 typeOfCDSIAccessResponseEvent=0x09d7e59c */
#include "CHBEventType.h"

extern const char nameOfCDSIAccessResponseEvent[] __asm__("s_0998f2bc");
CHBEventCreator createCDSIAccessResponseEvent __asm__("FUN_09089670");

CHBEventType typeOfCDSIAccessResponseEvent(nameOfCDSIAccessResponseEvent);
CHBSerializationID idOfCDSIAccessResponseEvent(nameOfCDSIAccessResponseEvent, createCDSIAccessResponseEvent);
