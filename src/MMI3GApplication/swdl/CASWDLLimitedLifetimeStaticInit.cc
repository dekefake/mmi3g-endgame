/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestReadIntFailedTrace=0x0863b8e8 _GLOBAL__I_requestReadIntFailedTrace=0x0863b8cc _Z41__static_initialization_and_destruction_0ii=0x0863b52c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 checkForWriteVersionCallbackTrace=0x09ce3598 finishVersionUpdateTrace=0x09ce3580 getExpectedVersionTrace=0x09ce352c getRebootCounterTrace=0x09ce3544 gotInfoFromPersistenceTrace=0x09ce3568 isMetainfoEngineeringTrace=0x09ce3514 isMetainfoSignedTrace=0x09ce3520 mapVersionStringTrace=0x09ce3508 processEventTrace=0x09ce358c requestReadIntFailedTrace=0x09ce35f8 requestWriteIntFailedTrace=0x09ce35bc requestWriteStringFailedTrace=0x09ce35a4 responseInvalidTrace=0x09ce35ec responseReadIntTrace=0x09ce35e0 responseReadStringTrace=0x09ce35d4 responseWriteIntTrace=0x09ce35c8 responseWriteStringTrace=0x09ce35b0 setExpectedVersionTrace=0x09ce3538 setRebootCounterTrace=0x09ce3550 startedDownloadTrace=0x09ce355c wakeUpTrace=0x09ce3574 */
#include "CHBTraceInfo.h"

extern const char requestReadIntFailedTraceName[] __asm__("s_095af7e8");
extern const char responseInvalidTraceName[] __asm__("s_095af828");
extern const char responseReadIntTraceName[] __asm__("s_095af864");
extern const char responseReadStringTraceName[] __asm__("s_095af8a0");
extern const char responseWriteIntTraceName[] __asm__("s_095af8e0");
extern const char requestWriteIntFailedTraceName[] __asm__("s_095af91c");
extern const char responseWriteStringTraceName[] __asm__("s_095af960");
extern const char requestWriteStringFailedTraceName[] __asm__("s_095af9a0");
extern const char checkForWriteVersionCallbackTraceName[] __asm__("s_095af9e4");
extern const char processEventTraceName[] __asm__("s_095afa2c");
extern const char finishVersionUpdateTraceName[] __asm__("s_095afa64");
extern const char wakeUpTraceName[] __asm__("s_095afaa4");
extern const char gotInfoFromPersistenceTraceName[] __asm__("s_095afad8");
extern const char startedDownloadTraceName[] __asm__("s_095afb1c");
extern const char setRebootCounterTraceName[] __asm__("s_095afb58");
extern const char getRebootCounterTraceName[] __asm__("s_095afb94");
extern const char setExpectedVersionTraceName[] __asm__("s_095afbd0");
extern const char getExpectedVersionTraceName[] __asm__("s_095afc10");
extern const char isMetainfoSignedTraceName[] __asm__("s_095afc50");
extern const char isMetainfoEngineeringTraceName[] __asm__("s_095afc8c");
extern const char mapVersionStringTraceName[] __asm__("s_095afcd0");

CHBTraceInfo requestReadIntFailedTrace(requestReadIntFailedTraceName);
CHBTraceInfo responseInvalidTrace(responseInvalidTraceName);
CHBTraceInfo responseReadIntTrace(responseReadIntTraceName);
CHBTraceInfo responseReadStringTrace(responseReadStringTraceName);
CHBTraceInfo responseWriteIntTrace(responseWriteIntTraceName);
CHBTraceInfo requestWriteIntFailedTrace(requestWriteIntFailedTraceName);
CHBTraceInfo responseWriteStringTrace(responseWriteStringTraceName);
CHBTraceInfo requestWriteStringFailedTrace(requestWriteStringFailedTraceName);
CHBTraceInfo checkForWriteVersionCallbackTrace(checkForWriteVersionCallbackTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo finishVersionUpdateTrace(finishVersionUpdateTraceName);
CHBTraceInfo wakeUpTrace(wakeUpTraceName);
CHBTraceInfo gotInfoFromPersistenceTrace(gotInfoFromPersistenceTraceName);
CHBTraceInfo startedDownloadTrace(startedDownloadTraceName);
CHBTraceInfo setRebootCounterTrace(setRebootCounterTraceName);
CHBTraceInfo getRebootCounterTrace(getRebootCounterTraceName);
CHBTraceInfo setExpectedVersionTrace(setExpectedVersionTraceName);
CHBTraceInfo getExpectedVersionTrace(getExpectedVersionTraceName);
CHBTraceInfo isMetainfoSignedTrace(isMetainfoSignedTraceName);
CHBTraceInfo isMetainfoEngineeringTrace(isMetainfoEngineeringTraceName);
CHBTraceInfo mapVersionStringTrace(mapVersionStringTraceName);
