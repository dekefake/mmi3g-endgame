/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCNavLanguage=0x08e3c560 _GLOBAL__I_typeOfCNavLanguage=0x08e3c544 _Z41__static_initialization_and_destruction_0ii=0x08e3c4e0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCNavLanguage=0x09d110e0 */
#include "CHBEventType.h"

extern const char nameOfCNavLanguage[] __asm__("s_09869f68");

CHBEventType typeOfCNavLanguage(nameOfCNavLanguage);
