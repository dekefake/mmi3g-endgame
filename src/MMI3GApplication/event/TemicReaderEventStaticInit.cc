/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfTemicReaderEvent=0x089edbdc _GLOBAL__I_typeOfTemicReaderEvent=0x089edbc0 _Z41__static_initialization_and_destruction_0ii=0x089edb5c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfTemicReaderEvent=0x09d08ea4 */
#include "CHBEventType.h"

extern const char nameOfTemicReaderEvent[] __asm__("s_09727dc0");

CHBEventType typeOfTemicReaderEvent(nameOfTemicReaderEvent);
