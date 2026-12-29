/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_findPositionTrace=0x09293fe4 _GLOBAL__I_findPositionTrace=0x09293fc8 _Z41__static_initialization_and_destruction_0ii=0x09293e6c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 findAlternativesTrace=0x09d85bd8 findPositionFirstStepTrace=0x09d85ba8 findPositionTrace=0x09d85be4 printContentTrace=0x09d85b9c updatePosition3dTrace=0x09d85bc0 updatePositionForZoomingTrace=0x09d85bb4 updatePositionTrace=0x09d85bcc */
#include "CHBTraceInfo.h"

extern const char findPositionTraceName[] __asm__("s_099ffe7c");
extern const char findAlternativesTraceName[] __asm__("s_099ffeb8");
extern const char updatePositionTraceName[] __asm__("s_099ffef8");
extern const char updatePosition3dTraceName[] __asm__("s_099fff34");
extern const char updatePositionForZoomingTraceName[] __asm__("s_099fff74");
extern const char findPositionFirstStepTraceName[] __asm__("s_099fffbc");
extern const char printContentTraceName[] __asm__("s_09a00000");

CHBTraceInfo findPositionTrace(findPositionTraceName);
CHBTraceInfo findAlternativesTrace(findAlternativesTraceName);
CHBTraceInfo updatePositionTrace(updatePositionTraceName);
CHBTraceInfo updatePosition3dTrace(updatePosition3dTraceName);
CHBTraceInfo updatePositionForZoomingTrace(updatePositionForZoomingTraceName);
CHBTraceInfo findPositionFirstStepTrace(findPositionFirstStepTraceName);
CHBTraceInfo printContentTrace(printContentTraceName);
