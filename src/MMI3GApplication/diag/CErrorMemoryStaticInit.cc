/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x089bd510 _GLOBAL__I_ctorTrace=0x089bd4f4 _Z41__static_initialization_and_destruction_0ii=0x089bd1f8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ctorTrace=0x09d08ac4 processEventTrace=0x09d08a04 requestApplicationCommandTrace=0x09d08aa0 requestClearDtcTrace=0x09d08a4c requestDenotifyApplicationTrace=0x09d08a88 requestDenotifyCtrlTrace=0x09d08a40 requestGetDtcTrace=0x09d08a64 requestNotifyApplicationTrace=0x09d08aac requestNotifyCtrlTrace=0x09d08a7c requestRetestTrace=0x09d08a58 requestSetDTCTrace=0x09d08ab8 requestSetDtcTrace=0x09d08a70 requestSetEnviromentDataTrace=0x09d08a94 sendGetExternalDtcTrace=0x09d08a1c sendGetInternalDtcTrace=0x09d08a10 sendStatusToAppTrace=0x09d08a34 sendTestResultToIOCTrace=0x09d08a28 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_0971b29c");
extern const char requestSetDTCTraceName[] __asm__("s_0971b2d4");
extern const char requestNotifyApplicationTraceName[] __asm__("s_0971b314");
extern const char requestApplicationCommandTraceName[] __asm__("s_0971b360");
extern const char requestSetEnviromentDataTraceName[] __asm__("s_0971b3ac");
extern const char requestDenotifyApplicationTraceName[] __asm__("s_0971b3f8");
extern const char requestNotifyCtrlTraceName[] __asm__("s_0971b444");
extern const char requestSetDtcTraceName[] __asm__("s_0971b488");
extern const char requestGetDtcTraceName[] __asm__("s_0971b4c8");
extern const char requestRetestTraceName[] __asm__("s_0971b508");
extern const char requestClearDtcTraceName[] __asm__("s_0971b548");
extern const char requestDenotifyCtrlTraceName[] __asm__("s_0971b58c");
extern const char sendStatusToAppTraceName[] __asm__("s_0971b5d4");
extern const char sendTestResultToIOCTraceName[] __asm__("s_0971b618");
extern const char sendGetExternalDtcTraceName[] __asm__("s_0971b660");
extern const char sendGetInternalDtcTraceName[] __asm__("s_0971b6a4");
extern const char processEventTraceName[] __asm__("s_0971b6e8");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo requestSetDTCTrace(requestSetDTCTraceName);
CHBTraceInfo requestNotifyApplicationTrace(requestNotifyApplicationTraceName);
CHBTraceInfo requestApplicationCommandTrace(requestApplicationCommandTraceName);
CHBTraceInfo requestSetEnviromentDataTrace(requestSetEnviromentDataTraceName);
CHBTraceInfo requestDenotifyApplicationTrace(requestDenotifyApplicationTraceName);
CHBTraceInfo requestNotifyCtrlTrace(requestNotifyCtrlTraceName);
CHBTraceInfo requestSetDtcTrace(requestSetDtcTraceName);
CHBTraceInfo requestGetDtcTrace(requestGetDtcTraceName);
CHBTraceInfo requestRetestTrace(requestRetestTraceName);
CHBTraceInfo requestClearDtcTrace(requestClearDtcTraceName);
CHBTraceInfo requestDenotifyCtrlTrace(requestDenotifyCtrlTraceName);
CHBTraceInfo sendStatusToAppTrace(sendStatusToAppTraceName);
CHBTraceInfo sendTestResultToIOCTrace(sendTestResultToIOCTraceName);
CHBTraceInfo sendGetExternalDtcTrace(sendGetExternalDtcTraceName);
CHBTraceInfo sendGetInternalDtcTrace(sendGetInternalDtcTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
