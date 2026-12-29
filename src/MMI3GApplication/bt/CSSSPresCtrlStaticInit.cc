/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0897badc _GLOBAL__I_constructorTrace=0x0897bac0 _Z41__static_initialization_and_destruction_0ii=0x0897b908 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d06048 destructorCSSSPresCtrlTrace=0x09d05fe8 hddMgrEventTrace=0x09d06030 processCSPHTTSNotificationEventTrace=0x09d05ff4 processResultTrace=0x09d0600c processSSSEventTimerTrace=0x09d06024 requestGcfCommandTrace=0x09d06018 requestSetLanguageTrace=0x09d05fdc resolveLanguageListTrace=0x09d06000 sSSDevEventTrace=0x09d0603c */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096f3d50");
extern const char sSSDevEventTraceName[] __asm__("s_096f3d80");
extern const char hddMgrEventTraceName[] __asm__("s_096f3db0");
extern const char processSSSEventTimerTraceName[] __asm__("s_096f3de0");
extern const char requestGcfCommandTraceName[] __asm__("s_096f3e18");
extern const char processResultTraceName[] __asm__("s_096f3e4c");
extern const char resolveLanguageListTraceName[] __asm__("s_096f3e7c");
extern const char processCSPHTTSNotificationEventTraceName[] __asm__("s_096f3eb4");
extern const char destructorCSSSPresCtrlTraceName[] __asm__("s_096f3ef8");
extern const char requestSetLanguageTraceName[] __asm__("s_096f3f34");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo sSSDevEventTrace(sSSDevEventTraceName);
CHBTraceInfo hddMgrEventTrace(hddMgrEventTraceName);
CHBTraceInfo processSSSEventTimerTrace(processSSSEventTimerTraceName);
CHBTraceInfo requestGcfCommandTrace(requestGcfCommandTraceName);
CHBTraceInfo processResultTrace(processResultTraceName);
CHBTraceInfo resolveLanguageListTrace(resolveLanguageListTraceName);
CHBTraceInfo processCSPHTTSNotificationEventTrace(processCSPHTTSNotificationEventTraceName);
CHBTraceInfo destructorCSSSPresCtrlTrace(destructorCSSSPresCtrlTraceName);
CHBTraceInfo requestSetLanguageTrace(requestSetLanguageTraceName);
