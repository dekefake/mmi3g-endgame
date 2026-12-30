/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHMapViewerRequestEvent=0x09068c34 _GLOBAL__I_typeOfCSPHMapViewerRequestEvent=0x09068c18 _Z41__static_initialization_and_destruction_0ii=0x09068b80 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHMapViewerRequestEvent=0x09d7e09c typeOfCSPHMapViewerRequestEvent=0x09d7e0a8 */
#include "CHBEventType.h"

extern const char nameOfCSPHMapViewerRequestEvent[] __asm__("s_0998b97c");
CHBEventCreator createCSPHMapViewerRequestEvent __asm__("FUN_09068b48");

CHBEventType typeOfCSPHMapViewerRequestEvent(nameOfCSPHMapViewerRequestEvent);
CHBSerializationID idOfCSPHMapViewerRequestEvent(nameOfCSPHMapViewerRequestEvent, createCSPHMapViewerRequestEvent);
