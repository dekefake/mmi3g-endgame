/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_initTrace=0x08c79844 _GLOBAL__I_initTrace=0x08c79828 _Z41__static_initialization_and_destruction_0ii=0x08c79754 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 createLocaleAndCollatorTrace=0x09d0ad78 doCompareTrace=0x09d0ad90 initTrace=0x09d0ad9c setLocaleTrace=0x09d0ad84 */
#include "CHBTraceInfo.h"

extern const char initTraceName[] __asm__("s_09806a28");
extern const char doCompareTraceName[] __asm__("s_09806a5c");
extern const char setLocaleTraceName[] __asm__("s_09806a98");
extern const char createLocaleAndCollatorTraceName[] __asm__("s_09806ad4");

CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo doCompareTrace(doCompareTraceName);
CHBTraceInfo setLocaleTrace(setLocaleTraceName);
CHBTraceInfo createLocaleAndCollatorTrace(createLocaleAndCollatorTraceName);
