/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHCarComfortResponseEvent=0x09150a68 _GLOBAL__I_typeOfCSPHCarComfortResponseEvent=0x09150a4c _Z41__static_initialization_and_destruction_0ii=0x091509b4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHCarComfortResponseEvent=0x09d8061c typeOfCSPHCarComfortResponseEvent=0x09d80628 */
#include "CHBEventType.h"

extern const char nameOfCSPHCarComfortResponseEvent[] __asm__("s_099d3fd4");
CHBEventCreator createCSPHCarComfortResponseEvent __asm__("FUN_0915093c");

CHBEventType typeOfCSPHCarComfortResponseEvent(nameOfCSPHCarComfortResponseEvent);
CHBSerializationID idOfCSPHCarComfortResponseEvent(nameOfCSPHCarComfortResponseEvent, createCSPHCarComfortResponseEvent);
