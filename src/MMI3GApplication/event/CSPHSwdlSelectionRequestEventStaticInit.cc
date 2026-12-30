/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSwdlSelectionRequestEvent=0x0872e590 _GLOBAL__I_typeOfCSPHSwdlSelectionRequestEvent=0x0872e574 _Z41__static_initialization_and_destruction_0ii=0x0872e4dc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSwdlSelectionRequestEvent=0x09cf6624 typeOfCSPHSwdlSelectionRequestEvent=0x09cf6630 */
#include "CHBEventType.h"

extern const char nameOfCSPHSwdlSelectionRequestEvent[] __asm__("s_095d9858");
CHBEventCreator createCSPHSwdlSelectionRequestEvent __asm__("FUN_0872e4a4");

CHBEventType typeOfCSPHSwdlSelectionRequestEvent(nameOfCSPHSwdlSelectionRequestEvent);
CHBSerializationID idOfCSPHSwdlSelectionRequestEvent(nameOfCSPHSwdlSelectionRequestEvent, createCSPHSwdlSelectionRequestEvent);
