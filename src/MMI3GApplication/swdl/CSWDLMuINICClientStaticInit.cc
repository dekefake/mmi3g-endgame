/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _GLOBAL__D_onReceivedDeviceDescriptionTrace=0x086d1a80 _GLOBAL__I_onReceivedDeviceDescriptionTrace=0x086d1a64 _Z41__static_initialization_and_destruction_0ii=0x086d1850 _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getVersionTrace=0x09ce549c muINICString=0x09ce5478 onBlockExReceivedTrace=0x09ce54d8 onFileClosedTrace=0x09ce54cc onReceivedDeviceDescriptionTrace=0x09ce54f0 onStartApplicationTrace=0x09ce54a8 onSystemFileOpenedTrace=0x09ce54e4 processEventTrace=0x09ce5490 processProgressTrace=0x09ce54c0 reportErrorTrace=0x09ce54b4 startDriverSkriptTrace=0x09ce5484 */
#include "CHBTraceInfo.h"
#include "CASWDLString.h"

extern const char onReceivedDeviceDescriptionTraceName[] __asm__("s_095c9ba0");
extern const char onSystemFileOpenedTraceName[] __asm__("s_095c9be4");
extern const char onBlockExReceivedTraceName[] __asm__("s_095c9c20");
extern const char onFileClosedTraceName[] __asm__("s_095c9c5c");
extern const char processProgressTraceName[] __asm__("s_095c9c90");
extern const char reportErrorTraceName[] __asm__("s_095c9cc8");
extern const char onStartApplicationTraceName[] __asm__("s_095c9cfc");
extern const char getVersionTraceName[] __asm__("s_095c9d38");
extern const char processEventTraceName[] __asm__("s_095c9d6c");
extern const char startDriverSkriptTraceName[] __asm__("s_095c9da0");
extern const char muINICText[] __asm__("s_095c9ddc");

CHBTraceInfo onReceivedDeviceDescriptionTrace(onReceivedDeviceDescriptionTraceName);
CHBTraceInfo onSystemFileOpenedTrace(onSystemFileOpenedTraceName);
CHBTraceInfo onBlockExReceivedTrace(onBlockExReceivedTraceName);
CHBTraceInfo onFileClosedTrace(onFileClosedTraceName);
CHBTraceInfo processProgressTrace(processProgressTraceName);
CHBTraceInfo reportErrorTrace(reportErrorTraceName);
CHBTraceInfo onStartApplicationTrace(onStartApplicationTraceName);
CHBTraceInfo getVersionTrace(getVersionTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo startDriverSkriptTrace(startDriverSkriptTraceName);
CASWDLString muINICString(muINICText);
