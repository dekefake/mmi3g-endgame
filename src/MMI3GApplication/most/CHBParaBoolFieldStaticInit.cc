/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setValueBoolTrace=0x08c58654 _GLOBAL__I_setValueBoolTrace=0x08c58638 _Z41__static_initialization_and_destruction_0ii=0x08c58564 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readFromStreamTrace=0x09d0a7c4 setValueBoolTrace=0x09d0a7dc validateStreamTrace=0x09d0a7b8 writeToStreamTrace=0x09d0a7d0 */
#include "CHBTraceInfo.h"

extern const char setValueBoolTraceName[] __asm__("s_098018f0");
extern const char writeToStreamTraceName[] __asm__("s_09801934");
extern const char readFromStreamTraceName[] __asm__("s_09801978");
extern const char validateStreamTraceName[] __asm__("s_098019bc");

CHBTraceInfo setValueBoolTrace(setValueBoolTraceName);
CHBTraceInfo writeToStreamTrace(writeToStreamTraceName);
CHBTraceInfo readFromStreamTrace(readFromStreamTraceName);
CHBTraceInfo validateStreamTrace(validateStreamTraceName);
