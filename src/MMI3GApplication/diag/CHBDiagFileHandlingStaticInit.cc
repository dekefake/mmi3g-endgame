/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBDiagCommandEvent=0x086f4e6c _GLOBAL__I_typeOfCHBDiagCommandEvent=0x086f4e50 _Z41__static_initialization_and_destruction_0ii=0x086f4dec _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBDiagCommandEvent=0x09cf5bc8 */
#include "CHBEventType.h"

extern const char nameOfCHBDiagCommandEvent[] __asm__("s_095d1de0");

CHBEventType typeOfCHBDiagCommandEvent(nameOfCHBDiagCommandEvent);
