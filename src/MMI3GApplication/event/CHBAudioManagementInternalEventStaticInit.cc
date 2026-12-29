/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBAudioManagementInternalEvent=0x08370430 _GLOBAL__I_typeOfCHBAudioManagementInternalEvent=0x08370414 _Z41__static_initialization_and_destruction_0ii=0x083703b0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBAudioManagementInternalEvent=0x09cd91bc */
#include "CHBEventType.h"

extern const char nameOfCHBAudioManagementInternalEvent[] __asm__("s_094986bc");

CHBEventType typeOfCHBAudioManagementInternalEvent(nameOfCHBAudioManagementInternalEvent);
