/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_renderSurfaceTextureTrace=0x092b3784 _GLOBAL__I_renderSurfaceTextureTrace=0x092b3768 _Z41__static_initialization_and_destruction_0ii=0x092b3670 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 initializeMinHeapTrace=0x09d890ac renderContainerListWithSamePhaseTrace=0x09d890a0 renderElementsTrace=0x09d890b8 renderRouteTrace=0x09d89094 renderSurfaceTextureTrace=0x09d890c4 */
#include "CHBTraceInfo.h"

extern const char renderSurfaceTextureTraceName[] __asm__("s_09a06978");
extern const char renderElementsTraceName[] __asm__("s_09a069b8");
extern const char initializeMinHeapTraceName[] __asm__("s_09a069f0");
extern const char renderContainerListWithSamePhaseTraceName[] __asm__("s_09a06a2c");
extern const char renderRouteTraceName[] __asm__("s_09a06a78");

CHBTraceInfo renderSurfaceTextureTrace(renderSurfaceTextureTraceName);
CHBTraceInfo renderElementsTrace(renderElementsTraceName);
CHBTraceInfo initializeMinHeapTrace(initializeMinHeapTraceName);
CHBTraceInfo renderContainerListWithSamePhaseTrace(renderContainerListWithSamePhaseTraceName);
CHBTraceInfo renderRouteTrace(renderRouteTraceName);
