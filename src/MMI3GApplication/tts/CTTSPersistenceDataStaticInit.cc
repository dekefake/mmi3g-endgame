/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processPersistenceEventTrace=0x089abba4 _GLOBAL__I_processPersistenceEventTrace=0x089abb88 _Z41__static_initialization_and_destruction_0ii=0x089abafc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getTTSLanguageTrace=0x09d07e9c processPersistenceEventTrace=0x09d07ea8 */
#include "CHBTraceInfo.h"

extern const char processPersistenceEventTraceName[] __asm__("s_09711e64");
extern const char getTTSLanguageTraceName[] __asm__("s_09711ea8");

CHBTraceInfo processPersistenceEventTrace(processPersistenceEventTraceName);
CHBTraceInfo getTTSLanguageTrace(getTTSLanguageTraceName);
