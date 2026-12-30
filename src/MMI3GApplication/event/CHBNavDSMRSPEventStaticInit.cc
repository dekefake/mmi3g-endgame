/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBNavDSMRSPEvent=0x081f4418 _GLOBAL__I_typeOfCHBNavDSMRSPEvent=0x081f43fc _Z41__static_initialization_and_destruction_0ii=0x081f4398 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBNavDSMRSPEvent=0x09a76a84 */
#include "CHBEventType.h"

extern const char nameOfCHBNavDSMRSPEvent[] __asm__("s_09416794");

CHBEventType typeOfCHBNavDSMRSPEvent(nameOfCHBNavDSMRSPEvent);
