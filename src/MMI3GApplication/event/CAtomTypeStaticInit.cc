/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCAtomType=0x08e7570c _GLOBAL__I_typeOfCAtomType=0x08e756f0 _Z41__static_initialization_and_destruction_0ii=0x08e7568c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCAtomType=0x09d117a4 */
#include "CHBEventType.h"

extern const char nameOfCAtomType[] __asm__("s_0986eec4");

CHBEventType typeOfCAtomType(nameOfCAtomType);
