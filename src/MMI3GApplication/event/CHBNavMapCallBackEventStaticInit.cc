/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBNavMapCallBackEvent=0x081e5ce8 _GLOBAL__I_typeOfCHBNavMapCallBackEvent=0x081e5ccc _Z41__static_initialization_and_destruction_0ii=0x081e5c68 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBNavMapCallBackEvent=0x09a76514 */
#include "CHBEventType.h"

extern const char nameOfCHBNavMapCallBackEvent[] __asm__("s_094113f4");

CHBEventType typeOfCHBNavMapCallBackEvent(nameOfCHBNavMapCallBackEvent);
