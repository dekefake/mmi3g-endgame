/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGBrowserListenerRequestEvent=0x08f65f8c _GLOBAL__I_typeOfCSGBrowserListenerRequestEvent=0x08f65f70 _Z41__static_initialization_and_destruction_0ii=0x08f65ed8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGBrowserListenerRequestEvent=0x09d769b0 typeOfCSGBrowserListenerRequestEvent=0x09d769bc */
#include "CHBEventType.h"

extern const char nameOfCSGBrowserListenerRequestEvent[] __asm__("s_09930c9c");
CHBEventCreator createCSGBrowserListenerRequestEvent __asm__("FUN_08f65ea0");

CHBEventType typeOfCSGBrowserListenerRequestEvent(nameOfCSGBrowserListenerRequestEvent);
CHBSerializationID idOfCSGBrowserListenerRequestEvent(nameOfCSGBrowserListenerRequestEvent, createCSGBrowserListenerRequestEvent);
