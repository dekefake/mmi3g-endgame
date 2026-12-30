/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBSiriusDataRSPEvent=0x081b67e4 _GLOBAL__I_typeOfCHBSiriusDataRSPEvent=0x081b67c8 _Z41__static_initialization_and_destruction_0ii=0x081b6764 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBSiriusDataRSPEvent=0x09a75e38 */
#include "CHBEventType.h"

extern const char nameOfCHBSiriusDataRSPEvent[] __asm__("s_0940a130");

CHBEventType typeOfCHBSiriusDataRSPEvent(nameOfCHBSiriusDataRSPEvent);
