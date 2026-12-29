/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHIOControllerResponseEvent=0x0918219c _GLOBAL__I_typeOfCSPHIOControllerResponseEvent=0x09182180 _Z41__static_initialization_and_destruction_0ii=0x091820e8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHIOControllerResponseEvent=0x09d80be4 typeOfCSPHIOControllerResponseEvent=0x09d80bf0 */
#include "CHBEventType.h"

extern const char nameOfCSPHIOControllerResponseEvent[] __asm__("s_099d6dd0");
CHBEventCreator createCSPHIOControllerResponseEvent __asm__("FUN_091820b0");

CHBEventType typeOfCSPHIOControllerResponseEvent(nameOfCSPHIOControllerResponseEvent);
CHBSerializationID idOfCSPHIOControllerResponseEvent(nameOfCSPHIOControllerResponseEvent, createCSPHIOControllerResponseEvent);
