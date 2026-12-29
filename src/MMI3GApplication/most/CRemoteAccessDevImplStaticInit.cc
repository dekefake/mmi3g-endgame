/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08743664 _GLOBAL__I_constructorTrace=0x08743648 _Z41__static_initialization_and_destruction_0ii=0x087432a8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cf6c60 destructorTrace=0x09cf6c54 processAKEFailedTrace=0x09cf6ba0 processAKEPassedTrace=0x09cf6bac processAKERejectTrace=0x09cf6be8 processActivateTrace=0x09cf6c0c processAddressbookTrace=0x09cf6b94 processBootTrapTrace=0x09cf6c24 processDeviceInfoEventTrace=0x09cf6c3c processErrorOccurenceTrace=0x09cf6c30 processEventTrace=0x09cf6c48 processGetVersionTrace=0x09cf6b7c processLogDevInfoEventTrace=0x09cf6b70 processModifyStreamBytesTrace=0x09cf6bd0 processMsgBehaviorTrace=0x09cf6bdc processNTFTableTrace=0x09cf6bf4 processOddEvenBitChangeTimeTrace=0x09cf6bc4 processSRMUpdateTrace=0x09cf6bb8 processTTYTrace=0x09cf6c00 processVersionTrace=0x09cf6b88 processWatchdogSleepTrace=0x09cf6c18 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_095de848");
extern const char destructorTraceName[] __asm__("s_095de890");
extern const char processEventTraceName[] __asm__("s_095de8d8");
extern const char processDeviceInfoEventTraceName[] __asm__("s_095de920");
extern const char processErrorOccurenceTraceName[] __asm__("s_095de974");
extern const char processBootTrapTraceName[] __asm__("s_095de9c4");
extern const char processWatchdogSleepTraceName[] __asm__("s_095dea10");
extern const char processActivateTraceName[] __asm__("s_095dea60");
extern const char processTTYTraceName[] __asm__("s_095deaac");
extern const char processNTFTableTraceName[] __asm__("s_095deaf4");
extern const char processAKERejectTraceName[] __asm__("s_095deb40");
extern const char processMsgBehaviorTraceName[] __asm__("s_095deb8c");
extern const char processModifyStreamBytesTraceName[] __asm__("s_095debdc");
extern const char processOddEvenBitChangeTimeTraceName[] __asm__("s_095dec30");
extern const char processSRMUpdateTraceName[] __asm__("s_095dec88");
extern const char processAKEPassedTraceName[] __asm__("s_095decd4");
extern const char processAKEFailedTraceName[] __asm__("s_095ded20");
extern const char processAddressbookTraceName[] __asm__("s_095ded6c");
extern const char processVersionTraceName[] __asm__("s_095dedbc");
extern const char processGetVersionTraceName[] __asm__("s_095dee08");
extern const char processLogDevInfoEventTraceName[] __asm__("s_095dee54");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo processDeviceInfoEventTrace(processDeviceInfoEventTraceName);
CHBTraceInfo processErrorOccurenceTrace(processErrorOccurenceTraceName);
CHBTraceInfo processBootTrapTrace(processBootTrapTraceName);
CHBTraceInfo processWatchdogSleepTrace(processWatchdogSleepTraceName);
CHBTraceInfo processActivateTrace(processActivateTraceName);
CHBTraceInfo processTTYTrace(processTTYTraceName);
CHBTraceInfo processNTFTableTrace(processNTFTableTraceName);
CHBTraceInfo processAKERejectTrace(processAKERejectTraceName);
CHBTraceInfo processMsgBehaviorTrace(processMsgBehaviorTraceName);
CHBTraceInfo processModifyStreamBytesTrace(processModifyStreamBytesTraceName);
CHBTraceInfo processOddEvenBitChangeTimeTrace(processOddEvenBitChangeTimeTraceName);
CHBTraceInfo processSRMUpdateTrace(processSRMUpdateTraceName);
CHBTraceInfo processAKEPassedTrace(processAKEPassedTraceName);
CHBTraceInfo processAKEFailedTrace(processAKEFailedTraceName);
CHBTraceInfo processAddressbookTrace(processAddressbookTraceName);
CHBTraceInfo processVersionTrace(processVersionTraceName);
CHBTraceInfo processGetVersionTrace(processGetVersionTraceName);
CHBTraceInfo processLogDevInfoEventTrace(processLogDevInfoEventTraceName);
