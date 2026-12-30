/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHddMgrConnectionLostEvent=0x08533914 _GLOBAL__I_typeOfCHddMgrConnectionLostEvent=0x085338f8 _Z41__static_initialization_and_destruction_0ii=0x08533894 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHddMgrConnectionLostEvent=0x09cdfa38 */
#include "CHBEventType.h"

extern const char nameOfCHddMgrConnectionLostEvent[] __asm__("s_09551e0c");

CHBEventType typeOfCHddMgrConnectionLostEvent(nameOfCHddMgrConnectionLostEvent);
