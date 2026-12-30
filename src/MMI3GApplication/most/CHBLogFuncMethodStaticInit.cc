/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sendAvailableMessageTrace=0x08c692c8 _GLOBAL__I_sendAvailableMessageTrace=0x08c692ac _Z41__static_initialization_and_destruction_0ii=0x08c68f74 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addAbortAckListTrace=0x09d0aac8 addResultAckListTrace=0x09d0aad4 addStartAckListTrace=0x09d0aae0 getErrorCodeTrace=0x09d0aa5c getErrorInfoTrace=0x09d0aa68 getSessionStateTrace=0x09d0aa8c getTransmissionControlTrace=0x09d0aa74 getTransmissionTypeTrace=0x09d0aa80 processEventTrace=0x09d0aa50 readERRORACKMessageTrace=0x09d0aaf8 readFromMessageTrace=0x09d0aaec readPROCESSINGACKMessageTrace=0x09d0ab04 resetAckProtocolsTrace=0x09d0aabc resetSessionTrace=0x09d0aab0 sendAvailableAckMessageTrace=0x09d0ab1c sendAvailableMessageTrace=0x09d0ab28 setSessionStateTrace=0x09d0aa98 stopProcessingSessionTimerTrace=0x09d0ab10 stopResultRequiredTimerTrace=0x09d0aaa4 */
#include "CHBTraceInfo.h"

extern const char sendAvailableMessageTraceName[] __asm__("s_09804120");
extern const char sendAvailableAckMessageTraceName[] __asm__("s_0980416c");
extern const char stopProcessingSessionTimerTraceName[] __asm__("s_098041b8");
extern const char readPROCESSINGACKMessageTraceName[] __asm__("s_09804208");
extern const char readERRORACKMessageTraceName[] __asm__("s_09804258");
extern const char readFromMessageTraceName[] __asm__("s_098042a0");
extern const char addStartAckListTraceName[] __asm__("s_098042e4");
extern const char addResultAckListTraceName[] __asm__("s_09804328");
extern const char addAbortAckListTraceName[] __asm__("s_09804370");
extern const char resetAckProtocolsTraceName[] __asm__("s_098043b4");
extern const char resetSessionTraceName[] __asm__("s_098043fc");
extern const char stopResultRequiredTimerTraceName[] __asm__("s_09804440");
extern const char setSessionStateTraceName[] __asm__("s_0980448c");
extern const char getSessionStateTraceName[] __asm__("s_098044d0");
extern const char getTransmissionTypeTraceName[] __asm__("s_09804514");
extern const char getTransmissionControlTraceName[] __asm__("s_0980455c");
extern const char getErrorInfoTraceName[] __asm__("s_098045a8");
extern const char getErrorCodeTraceName[] __asm__("s_098045ec");
extern const char processEventTraceName[] __asm__("s_09804630");

CHBTraceInfo sendAvailableMessageTrace(sendAvailableMessageTraceName);
CHBTraceInfo sendAvailableAckMessageTrace(sendAvailableAckMessageTraceName);
CHBTraceInfo stopProcessingSessionTimerTrace(stopProcessingSessionTimerTraceName);
CHBTraceInfo readPROCESSINGACKMessageTrace(readPROCESSINGACKMessageTraceName);
CHBTraceInfo readERRORACKMessageTrace(readERRORACKMessageTraceName);
CHBTraceInfo readFromMessageTrace(readFromMessageTraceName);
CHBTraceInfo addStartAckListTrace(addStartAckListTraceName);
CHBTraceInfo addResultAckListTrace(addResultAckListTraceName);
CHBTraceInfo addAbortAckListTrace(addAbortAckListTraceName);
CHBTraceInfo resetAckProtocolsTrace(resetAckProtocolsTraceName);
CHBTraceInfo resetSessionTrace(resetSessionTraceName);
CHBTraceInfo stopResultRequiredTimerTrace(stopResultRequiredTimerTraceName);
CHBTraceInfo setSessionStateTrace(setSessionStateTraceName);
CHBTraceInfo getSessionStateTrace(getSessionStateTraceName);
CHBTraceInfo getTransmissionTypeTrace(getTransmissionTypeTraceName);
CHBTraceInfo getTransmissionControlTrace(getTransmissionControlTraceName);
CHBTraceInfo getErrorInfoTrace(getErrorInfoTraceName);
CHBTraceInfo getErrorCodeTrace(getErrorCodeTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
