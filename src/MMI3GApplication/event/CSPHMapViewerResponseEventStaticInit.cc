/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMapViewerResponseEvent=0x09067fec _GLOBAL__I_typeOfCSPHMapViewerResponseEvent=0x09067fd0 _Z41__static_initialization_and_destruction_0ii=0x09067f38 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMapViewerResponseEvent=0x09d7e08c typeOfCSPHMapViewerResponseEvent=0x09d7e098 */
#include "CHBEventType.h"

extern const char nameOfCSPHMapViewerResponseEvent[] __asm__("s_0998b918");
CHBEventCreator createCSPHMapViewerResponseEvent __asm__("FUN_09067be8");

CHBEventType typeOfCSPHMapViewerResponseEvent(nameOfCSPHMapViewerResponseEvent);
CHBSerializationID idOfCSPHMapViewerResponseEvent(nameOfCSPHMapViewerResponseEvent, createCSPHMapViewerResponseEvent);
