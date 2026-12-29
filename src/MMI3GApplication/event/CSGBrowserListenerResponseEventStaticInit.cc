/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGBrowserListenerResponseEvent=0x08f6569c _GLOBAL__I_typeOfCSGBrowserListenerResponseEvent=0x08f65680 _Z41__static_initialization_and_destruction_0ii=0x08f655e8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGBrowserListenerResponseEvent=0x09d769a0 typeOfCSGBrowserListenerResponseEvent=0x09d769ac */
#include "CHBEventType.h"

extern const char nameOfCSGBrowserListenerResponseEvent[] __asm__("s_09930c50");
CHBEventCreator createCSGBrowserListenerResponseEvent __asm__("FUN_08f65570");

CHBEventType typeOfCSGBrowserListenerResponseEvent(nameOfCSGBrowserListenerResponseEvent);
CHBSerializationID idOfCSGBrowserListenerResponseEvent(nameOfCSGBrowserListenerResponseEvent, createCSGBrowserListenerResponseEvent);
