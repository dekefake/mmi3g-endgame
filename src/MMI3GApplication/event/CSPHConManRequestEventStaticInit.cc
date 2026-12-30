/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHConManRequestEvent=0x09168148 _GLOBAL__I_typeOfCSPHConManRequestEvent=0x0916812c _Z41__static_initialization_and_destruction_0ii=0x09168094 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHConManRequestEvent=0x09d8085c typeOfCSPHConManRequestEvent=0x09d80868 */
#include "CHBEventType.h"

extern const char nameOfCSPHConManRequestEvent[] __asm__("s_099d51b4");
CHBEventCreator createCSPHConManRequestEvent __asm__("FUN_0916805c");

CHBEventType typeOfCSPHConManRequestEvent(nameOfCSPHConManRequestEvent);
CHBSerializationID idOfCSPHConManRequestEvent(nameOfCSPHConManRequestEvent, createCSPHConManRequestEvent);
