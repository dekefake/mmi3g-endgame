/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWP_TrailStoreTrace=0x08e21364 _GLOBAL__I_requestWP_TrailStoreTrace=0x08e21348 _Z41__static_initialization_and_destruction_0ii=0x08e211c8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestHRI_TrailDeleteTrace=0x09d107a8 requestHRI_TrailStoreMetaInfoTrace=0x09d107c0 requestHRI_TrailVisibilityTrace=0x09d107b4 requestWP_TrailStoreTrace=0x09d107cc responseHRI_TrailDeleteTrace=0x09d10778 responseHRI_TrailStoreMetaInfoTrace=0x09d10790 responseHRI_TrailVisibilityTrace=0x09d10784 responseWP_TrailStoreTrace=0x09d1079c */
#include "CHBTraceInfo.h"

extern const char requestWP_TrailStoreTraceName[] __asm__("s_09862b68");
extern const char requestHRI_TrailStoreMetaInfoTraceName[] __asm__("s_09862bb4");
extern const char requestHRI_TrailVisibilityTraceName[] __asm__("s_09862c08");
extern const char requestHRI_TrailDeleteTraceName[] __asm__("s_09862c58");
extern const char responseWP_TrailStoreTraceName[] __asm__("s_09862ca4");
extern const char responseHRI_TrailStoreMetaInfoTraceName[] __asm__("s_09862cf0");
extern const char responseHRI_TrailVisibilityTraceName[] __asm__("s_09862d44");
extern const char responseHRI_TrailDeleteTraceName[] __asm__("s_09862d94");

CHBTraceInfo requestWP_TrailStoreTrace(requestWP_TrailStoreTraceName);
CHBTraceInfo requestHRI_TrailStoreMetaInfoTrace(requestHRI_TrailStoreMetaInfoTraceName);
CHBTraceInfo requestHRI_TrailVisibilityTrace(requestHRI_TrailVisibilityTraceName);
CHBTraceInfo requestHRI_TrailDeleteTrace(requestHRI_TrailDeleteTraceName);
CHBTraceInfo responseWP_TrailStoreTrace(responseWP_TrailStoreTraceName);
CHBTraceInfo responseHRI_TrailStoreMetaInfoTrace(responseHRI_TrailStoreMetaInfoTraceName);
CHBTraceInfo responseHRI_TrailVisibilityTrace(responseHRI_TrailVisibilityTraceName);
CHBTraceInfo responseHRI_TrailDeleteTrace(responseHRI_TrailDeleteTraceName);
