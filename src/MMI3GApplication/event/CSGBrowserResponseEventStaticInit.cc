/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGBrowserResponseEvent=0x08f6b840 _GLOBAL__I_typeOfCSGBrowserResponseEvent=0x08f6b824 _Z41__static_initialization_and_destruction_0ii=0x08f6b78c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGBrowserResponseEvent=0x09d769f0 typeOfCSGBrowserResponseEvent=0x09d769fc */
#include "CHBEventType.h"

extern const char nameOfCSGBrowserResponseEvent[] __asm__("s_09931134");
CHBEventCreator createCSGBrowserResponseEvent __asm__("FUN_08f6b714");

CHBEventType typeOfCSGBrowserResponseEvent(nameOfCSGBrowserResponseEvent);
CHBSerializationID idOfCSGBrowserResponseEvent(nameOfCSGBrowserResponseEvent, createCSGBrowserResponseEvent);
