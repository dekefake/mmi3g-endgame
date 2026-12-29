/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGMapLandmarkViewResponseEvent=0x08d22988 _GLOBAL__I_typeOfCGMapLandmarkViewResponseEvent=0x08d2296c _Z41__static_initialization_and_destruction_0ii=0x08d228d4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCGMapLandmarkViewResponseEvent=0x09d0d02c typeOfCGMapLandmarkViewResponseEvent=0x09d0d038 */
#include "CHBEventType.h"

extern const char nameOfCGMapLandmarkViewResponseEvent[] __asm__("s_09832a38");
CHBEventCreator createCGMapLandmarkViewResponseEvent __asm__("FUN_08d2285c");

CHBEventType typeOfCGMapLandmarkViewResponseEvent(nameOfCGMapLandmarkViewResponseEvent);
CHBSerializationID idOfCGMapLandmarkViewResponseEvent(nameOfCGMapLandmarkViewResponseEvent, createCGMapLandmarkViewResponseEvent);
