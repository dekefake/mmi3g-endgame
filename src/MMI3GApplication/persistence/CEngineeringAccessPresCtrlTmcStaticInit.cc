/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x0893d40c _GLOBAL__I_requestWriteIntTrace=0x0893d3f0 _Z41__static_initialization_and_destruction_0ii=0x0893d2b4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processEvent_CSGTmcCmdCtrlNotificationEventTrace=0x09d04984 processEvent_CSNCTMCTunerNotificationEventTrace=0x09d04978 processEvent_SPHTmcNotificationEventTrace=0x09d04990 requestReadBufferTrace=0x09d0499c requestReadIntTrace=0x09d049a8 requestWriteIntTrace=0x09d049b4 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096dd454");
extern const char requestReadIntTraceName[] __asm__("s_096dd4a8");
extern const char requestReadBufferTraceName[] __asm__("s_096dd4fc");
extern const char processEvent_SPHTmcNotificationEventTraceName[] __asm__("s_096dd554");
extern const char processEvent_CSGTmcCmdCtrlNotificationEventTraceName[] __asm__("s_096dd5bc");
extern const char processEvent_CSNCTMCTunerNotificationEventTraceName[] __asm__("s_096dd62c");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo processEvent_SPHTmcNotificationEventTrace(processEvent_SPHTmcNotificationEventTraceName);
CHBTraceInfo processEvent_CSGTmcCmdCtrlNotificationEventTrace(processEvent_CSGTmcCmdCtrlNotificationEventTraceName);
CHBTraceInfo processEvent_CSNCTMCTunerNotificationEventTrace(processEvent_CSNCTMCTunerNotificationEventTraceName);
