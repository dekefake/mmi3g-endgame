/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x088fe5b0 _GLOBAL__I_requestWriteIntTrace=0x088fe594 _Z41__static_initialization_and_destruction_0ii=0x088fe414 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestReadArrayTrace=0x09d03158 requestReadBufferTrace=0x09d03188 requestReadIntTrace=0x09d031a0 requestReadStringTrace=0x09d03170 requestWriteArrayTrace=0x09d03164 requestWriteBufferTrace=0x09d03194 requestWriteIntTrace=0x09d031ac requestWriteStringTrace=0x09d0317c */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096b9a90");
extern const char requestReadIntTraceName[] __asm__("s_096b9ad4");
extern const char requestWriteBufferTraceName[] __asm__("s_096b9b18");
extern const char requestReadBufferTraceName[] __asm__("s_096b9b60");
extern const char requestWriteStringTraceName[] __asm__("s_096b9ba4");
extern const char requestReadStringTraceName[] __asm__("s_096b9bec");
extern const char requestWriteArrayTraceName[] __asm__("s_096b9c30");
extern const char requestReadArrayTraceName[] __asm__("s_096b9c74");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestWriteBufferTrace(requestWriteBufferTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo requestWriteArrayTrace(requestWriteArrayTraceName);
CHBTraceInfo requestReadArrayTrace(requestReadArrayTraceName);
