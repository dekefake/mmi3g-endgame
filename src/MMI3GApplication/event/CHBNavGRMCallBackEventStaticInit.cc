/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBNavGRMCallBackEvent=0x081ed8a0 _GLOBAL__I_typeOfCHBNavGRMCallBackEvent=0x081ed884 _Z41__static_initialization_and_destruction_0ii=0x081ed820 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBNavGRMCallBackEvent=0x09a7683c */
#include "CHBEventType.h"

extern const char nameOfCHBNavGRMCallBackEvent[] __asm__("s_094141bc");

CHBEventType typeOfCHBNavGRMCallBackEvent(nameOfCHBNavGRMCallBackEvent);
