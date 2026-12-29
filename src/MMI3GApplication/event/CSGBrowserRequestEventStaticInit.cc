/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCSGBrowserRequestEvent=0x08f6c3f0 _GLOBAL__I_typeOfCSGBrowserRequestEvent=0x08f6c3d4 _Z41__static_initialization_and_destruction_0ii=0x08f6c33c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCSGBrowserRequestEvent=0x09d76a00 typeOfCSGBrowserRequestEvent=0x09d76a0c */
#include "CHBEventType.h"

extern const char nameOfCSGBrowserRequestEvent[] __asm__("s_09931178");
CHBEventCreator createCSGBrowserRequestEvent __asm__("FUN_08f6c304");

CHBEventType typeOfCSGBrowserRequestEvent(nameOfCSGBrowserRequestEvent);
CHBSerializationID idOfCSGBrowserRequestEvent(nameOfCSGBrowserRequestEvent, createCSGBrowserRequestEvent);
