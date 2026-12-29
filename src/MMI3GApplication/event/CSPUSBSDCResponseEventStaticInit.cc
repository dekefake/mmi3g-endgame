/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPUSBSDCResponseEvent=0x089bf58c _GLOBAL__I_typeOfCSPUSBSDCResponseEvent=0x089bf570 _Z41__static_initialization_and_destruction_0ii=0x089bf4d8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPUSBSDCResponseEvent=0x09d08afc typeOfCSPUSBSDCResponseEvent=0x09d08b08 */
#include "CHBEventType.h"

extern const char nameOfCSPUSBSDCResponseEvent[] __asm__("s_0971b8e4");
CHBEventCreator createCSPUSBSDCResponseEvent __asm__("FUN_089bf368");

CHBEventType typeOfCSPUSBSDCResponseEvent(nameOfCSPUSBSDCResponseEvent);
CHBSerializationID idOfCSPUSBSDCResponseEvent(nameOfCSPUSBSDCResponseEvent, createCSPUSBSDCResponseEvent);
