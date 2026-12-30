/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x0894caa8 _GLOBAL__I_requestWriteIntTrace=0x0894ca8c _Z41__static_initialization_and_destruction_0ii=0x0894c7e8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processAnswerTrace=0x09d04c24 processAnyErrorTrace=0x09d04c6c processConnectedTrace=0x09d04c90 processDisconnectedTrace=0x09d04c84 processEvent_CHBLogDevInfoEventTrace=0x09d04c9c processRemoteAccessDabVersionTrace=0x09d04c3c processRemoteAccessDeviceInfoTrace=0x09d04c60 processRemoteAccessGetVersionTrace=0x09d04c54 processRemoteAccessInicVersionTrace=0x09d04c48 processStatusTrace=0x09d04c78 requestReadBufferTrace=0x09d04cb4 requestReadIntTrace=0x09d04cc0 requestReadStringTrace=0x09d04ca8 requestWriteIntTrace=0x09d04ccc setLogDevRemoteAccessRUPtrTrace=0x09d04c30 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096e45a4");
extern const char requestReadIntTraceName[] __asm__("s_096e4600");
extern const char requestReadBufferTraceName[] __asm__("s_096e4658");
extern const char requestReadStringTraceName[] __asm__("s_096e46b4");
extern const char processEvent_CHBLogDevInfoEventTraceName[] __asm__("s_096e4710");
extern const char processConnectedTraceName[] __asm__("s_096e477c");
extern const char processDisconnectedTraceName[] __asm__("s_096e47d8");
extern const char processStatusTraceName[] __asm__("s_096e4838");
extern const char processAnyErrorTraceName[] __asm__("s_096e4890");
extern const char processRemoteAccessDeviceInfoTraceName[] __asm__("s_096e48ec");
extern const char processRemoteAccessGetVersionTraceName[] __asm__("s_096e4954");
extern const char processRemoteAccessInicVersionTraceName[] __asm__("s_096e49bc");
extern const char processRemoteAccessDabVersionTraceName[] __asm__("s_096e4a24");
extern const char setLogDevRemoteAccessRUPtrTraceName[] __asm__("s_096e4a8c");
extern const char processAnswerTraceName[] __asm__("s_096e4af0");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo processEvent_CHBLogDevInfoEventTrace(processEvent_CHBLogDevInfoEventTraceName);
CHBTraceInfo processConnectedTrace(processConnectedTraceName);
CHBTraceInfo processDisconnectedTrace(processDisconnectedTraceName);
CHBTraceInfo processStatusTrace(processStatusTraceName);
CHBTraceInfo processAnyErrorTrace(processAnyErrorTraceName);
CHBTraceInfo processRemoteAccessDeviceInfoTrace(processRemoteAccessDeviceInfoTraceName);
CHBTraceInfo processRemoteAccessGetVersionTrace(processRemoteAccessGetVersionTraceName);
CHBTraceInfo processRemoteAccessInicVersionTrace(processRemoteAccessInicVersionTraceName);
CHBTraceInfo processRemoteAccessDabVersionTrace(processRemoteAccessDabVersionTraceName);
CHBTraceInfo setLogDevRemoteAccessRUPtrTrace(setLogDevRemoteAccessRUPtrTraceName);
CHBTraceInfo processAnswerTrace(processAnswerTraceName);
