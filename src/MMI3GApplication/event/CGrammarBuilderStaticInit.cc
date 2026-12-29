/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCGrammarBuilder=0x08e7206c _GLOBAL__I_typeOfCGrammarBuilder=0x08e72050 _Z41__static_initialization_and_destruction_0ii=0x08e71fa0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCGrammarBuilder=0x09d115e8 */
#include "CHBEventType.h"

extern const char nameOfCGrammarBuilder[] __asm__("s_0986e798");

CHBEventType typeOfCGrammarBuilder(nameOfCGrammarBuilder);
