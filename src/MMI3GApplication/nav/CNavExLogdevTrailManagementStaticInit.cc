/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWP_TrailStoreTrace=0x08e28fc0 _GLOBAL__I_requestWP_TrailStoreTrace=0x08e28fa4 _Z41__static_initialization_and_destruction_0ii=0x08e28e24 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestHRI_TrailDeleteTrace=0x09d10b60 requestHRI_TrailStoreMetaInfoTrace=0x09d10b78 requestHRI_TrailVisibilityTrace=0x09d10b6c requestWP_TrailStoreTrace=0x09d10b84 responseHRI_TrailDeleteTrace=0x09d10b30 responseHRI_TrailStoreMetaInfoTrace=0x09d10b48 responseHRI_TrailVisibilityTrace=0x09d10b3c responseWP_TrailStoreTrace=0x09d10b54 */
#include "CHBTraceInfo.h"

extern const char requestWP_TrailStoreTraceName[] __asm__("s_09865a2c");
extern const char requestHRI_TrailStoreMetaInfoTraceName[] __asm__("s_09865a78");
extern const char requestHRI_TrailVisibilityTraceName[] __asm__("s_09865acc");
extern const char requestHRI_TrailDeleteTraceName[] __asm__("s_09865b1c");
extern const char responseWP_TrailStoreTraceName[] __asm__("s_09865b68");
extern const char responseHRI_TrailStoreMetaInfoTraceName[] __asm__("s_09865bb4");
extern const char responseHRI_TrailVisibilityTraceName[] __asm__("s_09865c08");
extern const char responseHRI_TrailDeleteTraceName[] __asm__("s_09865c58");

CHBTraceInfo requestWP_TrailStoreTrace(requestWP_TrailStoreTraceName);
CHBTraceInfo requestHRI_TrailStoreMetaInfoTrace(requestHRI_TrailStoreMetaInfoTraceName);
CHBTraceInfo requestHRI_TrailVisibilityTrace(requestHRI_TrailVisibilityTraceName);
CHBTraceInfo requestHRI_TrailDeleteTrace(requestHRI_TrailDeleteTraceName);
CHBTraceInfo responseWP_TrailStoreTrace(responseWP_TrailStoreTraceName);
CHBTraceInfo responseHRI_TrailStoreMetaInfoTrace(responseHRI_TrailStoreMetaInfoTraceName);
CHBTraceInfo responseHRI_TrailVisibilityTrace(responseHRI_TrailVisibilityTraceName);
CHBTraceInfo responseHRI_TrailDeleteTrace(responseHRI_TrailDeleteTraceName);
