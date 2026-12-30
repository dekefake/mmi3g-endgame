/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x088fc784 _GLOBAL__I_requestWriteIntTrace=0x088fc768 _Z41__static_initialization_and_destruction_0ii=0x088fc60c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getDtcTrace=0x09d030e0 requestReadBufferTrace=0x09d03110 requestReadIntTrace=0x09d0311c requestStatusCtrlTrace=0x09d030ec requestWriteIntTrace=0x09d03128 responseGetDtcFailedTrace=0x09d030f8 responseGetDtcTrace=0x09d03104 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096b8fe8");
extern const char requestReadIntTraceName[] __asm__("s_096b902c");
extern const char requestReadBufferTraceName[] __asm__("s_096b9070");
extern const char responseGetDtcTraceName[] __asm__("s_096b90b4");
extern const char responseGetDtcFailedTraceName[] __asm__("s_096b90f8");
extern const char requestStatusCtrlTraceName[] __asm__("s_096b9140");
extern const char getDtcTraceName[] __asm__("s_096b9184");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo responseGetDtcTrace(responseGetDtcTraceName);
CHBTraceInfo responseGetDtcFailedTrace(responseGetDtcFailedTraceName);
CHBTraceInfo requestStatusCtrlTrace(requestStatusCtrlTraceName);
CHBTraceInfo getDtcTrace(getDtcTraceName);
