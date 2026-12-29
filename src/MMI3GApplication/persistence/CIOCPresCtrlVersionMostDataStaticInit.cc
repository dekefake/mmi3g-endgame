/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x0891f358 _GLOBAL__I_requestWriteIntTrace=0x0891f33c _Z41__static_initialization_and_destruction_0ii=0x0891f0e0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processAnyErrorTrace=0x09d04144 processConnectedTrace=0x09d0415c processDisconnectedTrace=0x09d04150 processEvent_CHBLogDevInfoEventTrace=0x09d04168 processResponseTrace=0x09d04138 requestReadArrayTrace=0x09d04174 requestReadBufferTrace=0x09d041a4 requestReadIntTrace=0x09d041bc requestReadStringTrace=0x09d0418c requestWriteArrayTrace=0x09d04180 requestWriteBufferTrace=0x09d041b0 requestWriteIntTrace=0x09d041c8 requestWriteStringTrace=0x09d04198 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096cdb68");
extern const char requestReadIntTraceName[] __asm__("s_096cdbbc");
extern const char requestWriteBufferTraceName[] __asm__("s_096cdc0c");
extern const char requestReadBufferTraceName[] __asm__("s_096cdc60");
extern const char requestWriteStringTraceName[] __asm__("s_096cdcb4");
extern const char requestReadStringTraceName[] __asm__("s_096cdd08");
extern const char requestWriteArrayTraceName[] __asm__("s_096cdd5c");
extern const char requestReadArrayTraceName[] __asm__("s_096cddb0");
extern const char processEvent_CHBLogDevInfoEventTraceName[] __asm__("s_096cde04");
extern const char processConnectedTraceName[] __asm__("s_096cde68");
extern const char processDisconnectedTraceName[] __asm__("s_096cdebc");
extern const char processAnyErrorTraceName[] __asm__("s_096cdf14");
extern const char processResponseTraceName[] __asm__("s_096cdf68");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestWriteBufferTrace(requestWriteBufferTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo requestWriteArrayTrace(requestWriteArrayTraceName);
CHBTraceInfo requestReadArrayTrace(requestReadArrayTraceName);
CHBTraceInfo processEvent_CHBLogDevInfoEventTrace(processEvent_CHBLogDevInfoEventTraceName);
CHBTraceInfo processConnectedTrace(processConnectedTraceName);
CHBTraceInfo processDisconnectedTrace(processDisconnectedTraceName);
CHBTraceInfo processAnyErrorTrace(processAnyErrorTraceName);
CHBTraceInfo processResponseTrace(processResponseTraceName);
