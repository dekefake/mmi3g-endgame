/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processVideoEventTrace=0x089b2ed4 _GLOBAL__I_processVideoEventTrace=0x089b2eb8 _Z41__static_initialization_and_destruction_0ii=0x089b2d5c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clientFuncsTrace=0x09d08544 handleNewAVNormTrace=0x09d08538 processVMAvailableTrace=0x09d08574 processVideoEventTrace=0x09d08580 registerVMClientTrace=0x09d08568 requestVideoFocusTrace=0x09d08550 unregisterVMClientTrace=0x09d0855c */
#include "CHBTraceInfo.h"

extern const char processVideoEventTraceName[] __asm__("s_097163dc");
extern const char processVMAvailableTraceName[] __asm__("s_09716420");
extern const char registerVMClientTraceName[] __asm__("s_09716468");
extern const char unregisterVMClientTraceName[] __asm__("s_097164ac");
extern const char requestVideoFocusTraceName[] __asm__("s_097164f4");
extern const char clientFuncsTraceName[] __asm__("s_09716538");
extern const char handleNewAVNormTraceName[] __asm__("s_09716578");

CHBTraceInfo processVideoEventTrace(processVideoEventTraceName);
CHBTraceInfo processVMAvailableTrace(processVMAvailableTraceName);
CHBTraceInfo registerVMClientTrace(registerVMClientTraceName);
CHBTraceInfo unregisterVMClientTrace(unregisterVMClientTraceName);
CHBTraceInfo requestVideoFocusTrace(requestVideoFocusTraceName);
CHBTraceInfo clientFuncsTrace(clientFuncsTraceName);
CHBTraceInfo handleNewAVNormTrace(handleNewAVNormTraceName);
