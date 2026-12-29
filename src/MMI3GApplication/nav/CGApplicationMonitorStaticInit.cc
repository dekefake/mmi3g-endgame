/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x08de2a18 _GLOBAL__I_processEventTrace=0x08de29fc _Z41__static_initialization_and_destruction_0ii=0x08de28c0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 checkForErrorStorageTrace=0x09d0fef0 onInicMsgTrace=0x09d0ff14 processEventTrace=0x09d0ff2c restartMonitoringTrace=0x09d0ff08 sendApplicationMonitorRequestTrace=0x09d0ff20 triggerMonitoringTrace=0x09d0fefc */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_09857c9c");
extern const char sendApplicationMonitorRequestTraceName[] __asm__("s_09857cd8");
extern const char onInicMsgTraceName[] __asm__("s_09857d24");
extern const char restartMonitoringTraceName[] __asm__("s_09857d5c");
extern const char triggerMonitoringTraceName[] __asm__("s_09857d9c");
extern const char checkForErrorStorageTraceName[] __asm__("s_09857ddc");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo sendApplicationMonitorRequestTrace(sendApplicationMonitorRequestTraceName);
CHBTraceInfo onInicMsgTrace(onInicMsgTraceName);
CHBTraceInfo restartMonitoringTrace(restartMonitoringTraceName);
CHBTraceInfo triggerMonitoringTrace(triggerMonitoringTraceName);
CHBTraceInfo checkForErrorStorageTrace(checkForErrorStorageTraceName);
