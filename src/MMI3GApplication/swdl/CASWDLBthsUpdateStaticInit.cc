/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_initUpdateTrace=0x08830ad4 _GLOBAL__I_initUpdateTrace=0x08830ab8 _Z41__static_initialization_and_destruction_0ii=0x088308ac _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 fileReadyTrace=0x09cfd010 initUpdateTrace=0x09cfd01c onEventBthsAvailableTrace=0x09cfcfc8 onEventVersionTrace=0x09cfcfb0 onRespVersionTrace=0x09cfcfd4 onSWDLGetFileTrace=0x09cfcff8 onSWDLReadFileTrace=0x09cfcfec processEventTrace=0x09cfcfbc requestVersionTrace=0x09cfcfe0 responseBytesTrace=0x09cfd004 workEvVersionTrace=0x09cfcfa4 */
#include "CHBTraceInfo.h"

extern const char initUpdateTraceName[] __asm__("s_0965fb78");
extern const char fileReadyTraceName[] __asm__("s_0965fbac");
extern const char responseBytesTraceName[] __asm__("s_0965fbdc");
extern const char onSWDLGetFileTraceName[] __asm__("s_0965fc10");
extern const char onSWDLReadFileTraceName[] __asm__("s_0965fc44");
extern const char requestVersionTraceName[] __asm__("s_0965fc7c");
extern const char onRespVersionTraceName[] __asm__("s_0965fcb4");
extern const char onEventBthsAvailableTraceName[] __asm__("s_0965fce8");
extern const char processEventTraceName[] __asm__("s_0965fd24");
extern const char onEventVersionTraceName[] __asm__("s_0965fd58");
extern const char workEvVersionTraceName[] __asm__("s_0965fd90");

CHBTraceInfo initUpdateTrace(initUpdateTraceName);
CHBTraceInfo fileReadyTrace(fileReadyTraceName);
CHBTraceInfo responseBytesTrace(responseBytesTraceName);
CHBTraceInfo onSWDLGetFileTrace(onSWDLGetFileTraceName);
CHBTraceInfo onSWDLReadFileTrace(onSWDLReadFileTraceName);
CHBTraceInfo requestVersionTrace(requestVersionTraceName);
CHBTraceInfo onRespVersionTrace(onRespVersionTraceName);
CHBTraceInfo onEventBthsAvailableTrace(onEventBthsAvailableTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo onEventVersionTrace(onEventVersionTraceName);
CHBTraceInfo workEvVersionTrace(workEvVersionTraceName);
