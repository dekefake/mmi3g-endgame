/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _GLOBAL__D_processJobFinishedEventTrace=0x086ab0a0 _GLOBAL__I_processJobFinishedEventTrace=0x086ab084 _Z41__static_initialization_and_destruction_0ii=0x086aaf24 _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringD1Ev=0x08077774 emptyString=0x09ce4c14 muGPSString=0x09ce4c08 onBlockExReceivedTrace=0x09ce4c30 onReceivedDeviceDescriptionTrace=0x09ce4c24 onSystemFileOpenedTrace=0x09ce4c3c processJobFinishedEventTrace=0x09ce4c48 triggerUpdateTrace=0x09ce4c18 */
#include "CHBTraceInfo.h"
#include "CHBString.h"
#include "CASWDLString.h"

extern const char processJobFinishedEventTraceName[] __asm__("s_095c2474");
extern const char onSystemFileOpenedTraceName[] __asm__("s_095c24b0");
extern const char onBlockExReceivedTraceName[] __asm__("s_095c24e8");
extern const char onReceivedDeviceDescriptionTraceName[] __asm__("s_095c2520");
extern const char triggerUpdateTraceName[] __asm__("s_095c2560");
extern const char muGPSText[] __asm__("s_095c2594");

CHBTraceInfo processJobFinishedEventTrace(processJobFinishedEventTraceName);
CHBTraceInfo onSystemFileOpenedTrace(onSystemFileOpenedTraceName);
CHBTraceInfo onBlockExReceivedTrace(onBlockExReceivedTraceName);
CHBTraceInfo onReceivedDeviceDescriptionTrace(onReceivedDeviceDescriptionTraceName);
CHBTraceInfo triggerUpdateTrace(triggerUpdateTraceName);
CHBString emptyString;
CASWDLString muGPSString(muGPSText);
