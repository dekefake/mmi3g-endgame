/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBProxyEvent=0x080725e8 _GLOBAL__I_typeOfCHBProxyEvent=0x080725cc _Z41__static_initialization_and_destruction_0ii=0x08072568 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBProxyEvent=0x09a6b378 */
#include "CHBEventType.h"

extern const char nameOfCHBProxyEvent[] __asm__("s_093d4e5c");

CHBEventType typeOfCHBProxyEvent(nameOfCHBProxyEvent);
