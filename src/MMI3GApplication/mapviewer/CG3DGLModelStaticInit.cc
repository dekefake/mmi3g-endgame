/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_renderAntiAliasedLinesTrace=0x092ac074 _GLOBAL__I_renderAntiAliasedLinesTrace=0x092ac058 _Z41__static_initialization_and_destruction_0ii=0x092abf84 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addAntiAliasingInformationTrace=0x09d89010 createVertexDataTrace=0x09d89004 renderAntiAliasedLinesTrace=0x09d89028 renderTrace=0x09d8901c */
#include "CHBTraceInfo.h"

extern const char renderAntiAliasedLinesTraceName[] __asm__("s_09a022b0");
extern const char renderTraceName[] __asm__("s_09a022ec");
extern const char addAntiAliasingInformationTraceName[] __asm__("s_09a02318");
extern const char createVertexDataTraceName[] __asm__("s_09a02358");

CHBTraceInfo renderAntiAliasedLinesTrace(renderAntiAliasedLinesTraceName);
CHBTraceInfo renderTrace(renderTraceName);
CHBTraceInfo addAntiAliasingInformationTrace(addAntiAliasingInformationTraceName);
CHBTraceInfo createVertexDataTrace(createVertexDataTraceName);
