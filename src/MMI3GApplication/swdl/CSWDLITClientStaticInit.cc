/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x086af24c _GLOBAL__I_ctorTrace=0x086af230 _Z41__static_initialization_and_destruction_0ii=0x086aeedc _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ctorTrace=0x09ce4dec dtorTrace=0x09ce4de0 hBpersistence_SWDL_IT_hwIndex_txtPath=0x09ce4d14 onBlockExReceivedTrace=0x09ce4db0 onProgressUpdateTrace=0x09ce4d74 onReceivedDeviceDescriptionTrace=0x09ce4dd4 onStartApplicationTrace=0x09ce4d68 onSystemFileOpenedTrace=0x09ce4dc8 processEventTrace=0x09ce4d2c requestVersionListFailedTrace=0x09ce4d38 responseInvalidTrace=0x09ce4d50 responseStartUpdateTrace=0x09ce4dbc responseTransferDataTrace=0x09ce4d98 responseUpdateFinishedTrace=0x09ce4d8c responseVersionListTrace=0x09ce4d5c saveHwVersionTrace=0x09ce4d80 setNadAvailableTrace=0x09ce4d44 textString=0x09ce4d08 traceTrace=0x09ce4d20 transferDataTrace=0x09ce4da4 */
#include "CHBTraceInfo.h"
#include "CASWDLString.h"

extern const char ctorTraceName[] __asm__("s_095c3950");
extern const char dtorTraceName[] __asm__("s_095c3978");
extern const char onReceivedDeviceDescriptionTraceName[] __asm__("s_095c39a0");
extern const char onSystemFileOpenedTraceName[] __asm__("s_095c39e0");
extern const char responseStartUpdateTraceName[] __asm__("s_095c3a18");
extern const char onBlockExReceivedTraceName[] __asm__("s_095c3a50");
extern const char transferDataTraceName[] __asm__("s_095c3a88");
extern const char responseTransferDataTraceName[] __asm__("s_095c3ab8");
extern const char responseUpdateFinishedTraceName[] __asm__("s_095c3af0");
extern const char saveHwVersionTraceName[] __asm__("s_095c3b2c");
extern const char onProgressUpdateTraceName[] __asm__("s_095c3b60");
extern const char onStartApplicationTraceName[] __asm__("s_095c3b94");
extern const char responseVersionListTraceName[] __asm__("s_095c3bcc");
extern const char responseInvalidTraceName[] __asm__("s_095c3c04");
extern const char setNadAvailableTraceName[] __asm__("s_095c3c38");
extern const char requestVersionListFailedTraceName[] __asm__("s_095c3c6c");
extern const char processEventTraceName[] __asm__("s_095c3ca8");
extern const char traceTraceName[] __asm__("s_095c3cd8");
extern const char hBpersistence_SWDL_IT_hwIndex_txtText[] __asm__("s_095c3d04");
extern const char textText[] __asm__("s_095c3d28");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo onReceivedDeviceDescriptionTrace(onReceivedDeviceDescriptionTraceName);
CHBTraceInfo onSystemFileOpenedTrace(onSystemFileOpenedTraceName);
CHBTraceInfo responseStartUpdateTrace(responseStartUpdateTraceName);
CHBTraceInfo onBlockExReceivedTrace(onBlockExReceivedTraceName);
CHBTraceInfo transferDataTrace(transferDataTraceName);
CHBTraceInfo responseTransferDataTrace(responseTransferDataTraceName);
CHBTraceInfo responseUpdateFinishedTrace(responseUpdateFinishedTraceName);
CHBTraceInfo saveHwVersionTrace(saveHwVersionTraceName);
CHBTraceInfo onProgressUpdateTrace(onProgressUpdateTraceName);
CHBTraceInfo onStartApplicationTrace(onStartApplicationTraceName);
CHBTraceInfo responseVersionListTrace(responseVersionListTraceName);
CHBTraceInfo responseInvalidTrace(responseInvalidTraceName);
CHBTraceInfo setNadAvailableTrace(setNadAvailableTraceName);
CHBTraceInfo requestVersionListFailedTrace(requestVersionListFailedTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo traceTrace(traceTraceName);
CASWDLString hBpersistence_SWDL_IT_hwIndex_txtPath(hBpersistence_SWDL_IT_hwIndex_txtText);
CASWDLString textString(textText);
