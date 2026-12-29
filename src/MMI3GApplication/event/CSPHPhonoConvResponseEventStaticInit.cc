/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHPhonoConvResponseEvent=0x09199388 _GLOBAL__I_typeOfCSPHPhonoConvResponseEvent=0x0919936c _Z41__static_initialization_and_destruction_0ii=0x091992d4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHPhonoConvResponseEvent=0x09d80f2c typeOfCSPHPhonoConvResponseEvent=0x09d80f38 */
#include "CHBEventType.h"

extern const char nameOfCSPHPhonoConvResponseEvent[] __asm__("s_099d84d0");
CHBEventCreator createCSPHPhonoConvResponseEvent __asm__("FUN_0919925c");

CHBEventType typeOfCSPHPhonoConvResponseEvent(nameOfCSPHPhonoConvResponseEvent);
CHBSerializationID idOfCSPHPhonoConvResponseEvent(nameOfCSPHPhonoConvResponseEvent, createCSPHPhonoConvResponseEvent);
