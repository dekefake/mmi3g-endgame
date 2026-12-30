/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCAnyType=0x08e75af8 _GLOBAL__I_typeOfCAnyType=0x08e75adc _Z41__static_initialization_and_destruction_0ii=0x08e75a78 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCAnyType=0x09d117a8 */
#include "CHBEventType.h"

extern const char nameOfCAnyType[] __asm__("s_0986ef5c");

CHBEventType typeOfCAnyType(nameOfCAnyType);
