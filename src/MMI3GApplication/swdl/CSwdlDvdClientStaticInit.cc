/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x086b0c94 _GLOBAL__I_ctorTrace=0x086b0c78 _Z41__static_initialization_and_destruction_0ii=0x086b0ac8 _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 ctorTrace=0x09ce4e74 onBlockExReceivedTrace=0x09ce4e50 onReceivedDeviceDescriptionTrace=0x09ce4e44 onSystemFileOpenedTrace=0x09ce4e5c processJobFinishedEventTrace=0x09ce4e68 startJobTrace=0x09ce4e38 textString=0x09ce4e28 textString2=0x09ce4e1c triggerUpdateTrace=0x09ce4e2c */
#include "CHBTraceInfo.h"
#include "CHBString.h"
#include "CASWDLString.h"

extern const char ctorTraceName[] __asm__("s_095c45bc");
extern const char processJobFinishedEventTraceName[] __asm__("s_095c45e8");
extern const char onSystemFileOpenedTraceName[] __asm__("s_095c4624");
extern const char onBlockExReceivedTraceName[] __asm__("s_095c465c");
extern const char onReceivedDeviceDescriptionTraceName[] __asm__("s_095c4694");
extern const char startJobTraceName[] __asm__("s_095c46d4");
extern const char triggerUpdateTraceName[] __asm__("s_095c4704");
extern const char textText[] __asm__("s_095c4340");
extern const char textText2[] __asm__("s_095c4738");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo processJobFinishedEventTrace(processJobFinishedEventTraceName);
CHBTraceInfo onSystemFileOpenedTrace(onSystemFileOpenedTraceName);
CHBTraceInfo onBlockExReceivedTrace(onBlockExReceivedTraceName);
CHBTraceInfo onReceivedDeviceDescriptionTrace(onReceivedDeviceDescriptionTraceName);
CHBTraceInfo startJobTrace(startJobTraceName);
CHBTraceInfo triggerUpdateTrace(triggerUpdateTraceName);
CHBString textString(textText);
CASWDLString textString2(textText2);
