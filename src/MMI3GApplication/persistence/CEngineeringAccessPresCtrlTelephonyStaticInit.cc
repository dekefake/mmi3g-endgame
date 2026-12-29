/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x08942780 _GLOBAL__I_requestWriteIntTrace=0x08942764 _Z41__static_initialization_and_destruction_0ii=0x08942600 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 hBpersistencePath=0x09d04a50 processEvent_versionTrace=0x09d04a54 requestReadBufferTrace=0x09d04a78 requestReadIntTrace=0x09d04a84 requestReadStringTrace=0x09d04a60 requestWriteIntTrace=0x09d04a90 requestWriteStringTrace=0x09d04a6c */
#include "CHBTraceInfo.h"
#include "CHBString.h"

extern const char requestWriteIntTraceName[] __asm__("s_096dfe54");
extern const char requestReadIntTraceName[] __asm__("s_096dfeb0");
extern const char requestReadBufferTraceName[] __asm__("s_096dff08");
extern const char requestWriteStringTraceName[] __asm__("s_096dff64");
extern const char requestReadStringTraceName[] __asm__("s_096dffc0");
extern const char processEvent_versionTraceName[] __asm__("s_096e001c");
extern const char hBpersistenceText[] __asm__("s_096e007c");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo processEvent_versionTrace(processEvent_versionTraceName);
CHBString hBpersistencePath(hBpersistenceText);
