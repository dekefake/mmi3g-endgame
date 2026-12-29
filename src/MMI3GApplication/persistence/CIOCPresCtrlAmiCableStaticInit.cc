/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x08904c58 _GLOBAL__I_requestWriteIntTrace=0x08904c3c _Z41__static_initialization_and_destruction_0ii=0x08904a04 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processConnectedTrace=0x09d0358c processDisconnectedTrace=0x09d03580 processEvent_CHBLogDevInfoEventTrace=0x09d03598 processResponseTrace=0x09d03574 requestReadArrayTrace=0x09d035a4 requestReadBufferTrace=0x09d035d4 requestReadIntTrace=0x09d035ec requestReadStringTrace=0x09d035bc requestWriteArrayTrace=0x09d035b0 requestWriteBufferTrace=0x09d035e0 requestWriteIntTrace=0x09d035f8 requestWriteStringTrace=0x09d035c8 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096bdf5c");
extern const char requestReadIntTraceName[] __asm__("s_096bdfa8");
extern const char requestWriteBufferTraceName[] __asm__("s_096bdff4");
extern const char requestReadBufferTraceName[] __asm__("s_096be044");
extern const char requestWriteStringTraceName[] __asm__("s_096be090");
extern const char requestReadStringTraceName[] __asm__("s_096be0e0");
extern const char requestWriteArrayTraceName[] __asm__("s_096be12c");
extern const char requestReadArrayTraceName[] __asm__("s_096be178");
extern const char processEvent_CHBLogDevInfoEventTraceName[] __asm__("s_096be1c4");
extern const char processConnectedTraceName[] __asm__("s_096be220");
extern const char processDisconnectedTraceName[] __asm__("s_096be26c");
extern const char processResponseTraceName[] __asm__("s_096be2bc");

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
CHBTraceInfo processResponseTrace(processResponseTraceName);
