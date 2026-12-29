/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBNavRouteGuidanceRSPEvent=0x081f0660 _GLOBAL__I_typeOfCHBNavRouteGuidanceRSPEvent=0x081f0644 _Z41__static_initialization_and_destruction_0ii=0x081f05e0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBNavRouteGuidanceRSPEvent=0x09a76918 */
#include "CHBEventType.h"

extern const char nameOfCHBNavRouteGuidanceRSPEvent[] __asm__("s_0941506c");

CHBEventType typeOfCHBNavRouteGuidanceRSPEvent(nameOfCHBNavRouteGuidanceRSPEvent);
