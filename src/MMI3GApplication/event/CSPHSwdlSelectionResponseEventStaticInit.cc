/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSPHSwdlSelectionResponseEvent=0x0872e014 _GLOBAL__I_typeOfCSPHSwdlSelectionResponseEvent=0x0872dff8 _Z41__static_initialization_and_destruction_0ii=0x0872df60 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSPHSwdlSelectionResponseEvent=0x09cf6614 typeOfCSPHSwdlSelectionResponseEvent=0x09cf6620 */
#include "CHBEventType.h"

extern const char nameOfCSPHSwdlSelectionResponseEvent[] __asm__("s_095d97ec");
CHBEventCreator createCSPHSwdlSelectionResponseEvent __asm__("FUN_0872dc70");

CHBEventType typeOfCSPHSwdlSelectionResponseEvent(nameOfCSPHSwdlSelectionResponseEvent);
CHBSerializationID idOfCSPHSwdlSelectionResponseEvent(nameOfCSPHSwdlSelectionResponseEvent, createCSPHSwdlSelectionResponseEvent);
