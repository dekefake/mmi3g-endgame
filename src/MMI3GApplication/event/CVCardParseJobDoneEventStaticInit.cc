/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCVCardParseJobDoneEvent=0x088a8e74 _GLOBAL__I_typeOfCVCardParseJobDoneEvent=0x088a8e58 _Z41__static_initialization_and_destruction_0ii=0x088a8df4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCVCardParseJobDoneEvent=0x09d002b8 */
#include "CHBEventType.h"

extern const char nameOfCVCardParseJobDoneEvent[] __asm__("s_09691ea0");

CHBEventType typeOfCVCardParseJobDoneEvent(nameOfCVCardParseJobDoneEvent);
