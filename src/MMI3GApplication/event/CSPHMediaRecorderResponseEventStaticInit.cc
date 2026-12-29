/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMediaRecorderResponseEvent=0x09192afc _GLOBAL__I_typeOfCSPHMediaRecorderResponseEvent=0x09192ae0 _Z41__static_initialization_and_destruction_0ii=0x09192a48 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMediaRecorderResponseEvent=0x09d80dc4 typeOfCSPHMediaRecorderResponseEvent=0x09d80dd0 */
#include "CHBEventType.h"

extern const char nameOfCSPHMediaRecorderResponseEvent[] __asm__("s_099d7b94");
CHBEventCreator createCSPHMediaRecorderResponseEvent __asm__("FUN_091927c0");

CHBEventType typeOfCSPHMediaRecorderResponseEvent(nameOfCSPHMediaRecorderResponseEvent);
CHBSerializationID idOfCSPHMediaRecorderResponseEvent(nameOfCSPHMediaRecorderResponseEvent, createCSPHMediaRecorderResponseEvent);
