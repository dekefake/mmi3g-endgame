/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08968b6c _GLOBAL__I_constructorTrace=0x08968b50 _Z41__static_initialization_and_destruction_0ii=0x089688d0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addNewJobTrace=0x09d0580c constructorTrace=0x09d0586c deleteSmsTrace=0x09d05818 newSMSAvailableTrace=0x09d057d0 oaIsRunningTrace=0x09d057dc sendSMSTrace=0x09d05824 sendTextSMTrace=0x09d05830 setCallbackGuardTrace=0x09d05800 setSCATrace=0x09d057e8 setSmsStatusToReadTrace=0x09d057f4 smsDataFromOAavailableTrace=0x09d05860 startDownloadTrace=0x09d05854 writeSMSTrace=0x09d05848 writeTextSMTrace=0x09d0583c */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096ed658");
extern const char smsDataFromOAavailableTraceName[] __asm__("s_096ed690");
extern const char startDownloadTraceName[] __asm__("s_096ed6d0");
extern const char writeSMSTraceName[] __asm__("s_096ed708");
extern const char writeTextSMTraceName[] __asm__("s_096ed73c");
extern const char sendTextSMTraceName[] __asm__("s_096ed774");
extern const char sendSMSTraceName[] __asm__("s_096ed7a8");
extern const char deleteSmsTraceName[] __asm__("s_096ed7dc");
extern const char addNewJobTraceName[] __asm__("s_096ed810");
extern const char setCallbackGuardTraceName[] __asm__("s_096ed844");
extern const char setSmsStatusToReadTraceName[] __asm__("s_096ed880");
extern const char setSCATraceName[] __asm__("s_096ed8bc");
extern const char oaIsRunningTraceName[] __asm__("s_096ed8ec");
extern const char newSMSAvailableTraceName[] __asm__("s_096ed924");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo smsDataFromOAavailableTrace(smsDataFromOAavailableTraceName);
CHBTraceInfo startDownloadTrace(startDownloadTraceName);
CHBTraceInfo writeSMSTrace(writeSMSTraceName);
CHBTraceInfo writeTextSMTrace(writeTextSMTraceName);
CHBTraceInfo sendTextSMTrace(sendTextSMTraceName);
CHBTraceInfo sendSMSTrace(sendSMSTraceName);
CHBTraceInfo deleteSmsTrace(deleteSmsTraceName);
CHBTraceInfo addNewJobTrace(addNewJobTraceName);
CHBTraceInfo setCallbackGuardTrace(setCallbackGuardTraceName);
CHBTraceInfo setSmsStatusToReadTrace(setSmsStatusToReadTraceName);
CHBTraceInfo setSCATrace(setSCATraceName);
CHBTraceInfo oaIsRunningTrace(oaIsRunningTraceName);
CHBTraceInfo newSMSAvailableTrace(newSMSAvailableTraceName);
