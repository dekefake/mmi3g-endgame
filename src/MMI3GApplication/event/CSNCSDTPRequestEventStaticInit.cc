/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSNCSDTPRequestEvent=0x08e4cf2c _GLOBAL__I_typeOfCSNCSDTPRequestEvent=0x08e4cf10 _Z41__static_initialization_and_destruction_0ii=0x08e4ce78 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSNCSDTPRequestEvent=0x09d112ec typeOfCSNCSDTPRequestEvent=0x09d112f8 */
#include "CHBEventType.h"

extern const char nameOfCSNCSDTPRequestEvent[] __asm__("s_0986ca0c");
CHBEventCreator createCSNCSDTPRequestEvent __asm__("FUN_08e4ce40");

CHBEventType typeOfCSNCSDTPRequestEvent(nameOfCSNCSDTPRequestEvent);
CHBSerializationID idOfCSNCSDTPRequestEvent(nameOfCSNCSDTPRequestEvent, createCSNCSDTPRequestEvent);
