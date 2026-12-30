/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBBrowserScriptPromptEvent=0x083a4e58 _GLOBAL__I_typeOfCHBBrowserScriptPromptEvent=0x083a4e3c _Z41__static_initialization_and_destruction_0ii=0x083a4dd8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBBrowserScriptPromptEvent=0x09cd988c */
#include "CHBEventType.h"

extern const char nameOfCHBBrowserScriptPromptEvent[] __asm__("s_094eadd0");

CHBEventType typeOfCHBBrowserScriptPromptEvent(nameOfCHBBrowserScriptPromptEvent);
