/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestReadIntTrace=0x08924d38 _GLOBAL__I_requestReadIntTrace=0x08924d1c _Z41__static_initialization_and_destruction_0ii=0x08924bc0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d04360 processEventTrace=0x09d04354 requestReadBufferTrace=0x09d04378 requestReadIntTrace=0x09d04384 requestReadStringTrace=0x09d0436c searchDevAndGetDevInfoTrace=0x09d0433c searchDevTrace=0x09d04348 */
#include "CHBTraceInfo.h"

extern const char requestReadIntTraceName[] __asm__("s_096d1498");
extern const char requestReadBufferTraceName[] __asm__("s_096d14ec");
extern const char requestReadStringTraceName[] __asm__("s_096d1540");
extern const char constructorTraceName[] __asm__("s_096d1594");
extern const char processEventTraceName[] __asm__("s_096d15e4");
extern const char searchDevTraceName[] __asm__("s_096d1634");
extern const char searchDevAndGetDevInfoTraceName[] __asm__("s_096d1680");

CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo searchDevTrace(searchDevTraceName);
CHBTraceInfo searchDevAndGetDevInfoTrace(searchDevAndGetDevInfoTraceName);
