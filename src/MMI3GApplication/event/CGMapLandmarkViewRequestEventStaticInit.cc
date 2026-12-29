/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMapLandmarkViewRequestEvent=0x08d22d48 _GLOBAL__I_typeOfCGMapLandmarkViewRequestEvent=0x08d22d2c _Z41__static_initialization_and_destruction_0ii=0x08d22c94 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGMapLandmarkViewRequestEvent=0x09d0d03c typeOfCGMapLandmarkViewRequestEvent=0x09d0d048 */
#include "CHBEventType.h"

extern const char nameOfCGMapLandmarkViewRequestEvent[] __asm__("s_09832a84");
CHBEventCreator createCGMapLandmarkViewRequestEvent __asm__("FUN_08d22c5c");

CHBEventType typeOfCGMapLandmarkViewRequestEvent(nameOfCGMapLandmarkViewRequestEvent);
CHBSerializationID idOfCGMapLandmarkViewRequestEvent(nameOfCGMapLandmarkViewRequestEvent, createCGMapLandmarkViewRequestEvent);
