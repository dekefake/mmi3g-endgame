/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x0891af48 _GLOBAL__I_requestWriteIntTrace=0x0891af2c _Z41__static_initialization_and_destruction_0ii=0x0891acd0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processAnyErrorTrace=0x09d03e98 processConnectedTrace=0x09d03eb0 processDisconnectedTrace=0x09d03ea4 processEvent_CHBLogDevInfoEventTrace=0x09d03ebc processResponseTrace=0x09d03e8c requestReadArrayTrace=0x09d03ec8 requestReadBufferTrace=0x09d03ef8 requestReadIntTrace=0x09d03f10 requestReadStringTrace=0x09d03ee0 requestWriteArrayTrace=0x09d03ed4 requestWriteBufferTrace=0x09d03f04 requestWriteIntTrace=0x09d03f1c requestWriteStringTrace=0x09d03eec */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096cac24");
extern const char requestReadIntTraceName[] __asm__("s_096cac74");
extern const char requestWriteBufferTraceName[] __asm__("s_096cacc4");
extern const char requestReadBufferTraceName[] __asm__("s_096cad18");
extern const char requestWriteStringTraceName[] __asm__("s_096cad6c");
extern const char requestReadStringTraceName[] __asm__("s_096cadc0");
extern const char requestWriteArrayTraceName[] __asm__("s_096cae14");
extern const char requestReadArrayTraceName[] __asm__("s_096cae68");
extern const char processEvent_CHBLogDevInfoEventTraceName[] __asm__("s_096caeb8");
extern const char processConnectedTraceName[] __asm__("s_096caf18");
extern const char processDisconnectedTraceName[] __asm__("s_096caf68");
extern const char processAnyErrorTraceName[] __asm__("s_096cafbc");
extern const char processResponseTraceName[] __asm__("s_096cb00c");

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
