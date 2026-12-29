/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processJobFinishedEventTrace=0x086d77dc _GLOBAL__I_processJobFinishedEventTrace=0x086d77c0 _Z41__static_initialization_and_destruction_0ii=0x086d7564 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getCurrentModuleNumberTrace=0x09ce5664 getDisplaySelectionTrace=0x09ce5640 getModuleIndexTrace=0x09ce5658 onBlockExReceivedTrace=0x09ce56ac onDisconnectedTrace=0x09ce5634 onDownloadStateUpdateTrace=0x09ce56a0 onFileClosedTrace=0x09ce5688 onReceivedDeviceDescriptionTrace=0x09ce5694 onStartApplicationTrace=0x09ce5670 onSystemFileOpenedTrace=0x09ce56b8 processJobFinishedEventTrace=0x09ce56c4 triggerUpdateTrace=0x09ce567c updateFinishedModuleTrace=0x09ce564c */
#include "CHBTraceInfo.h"

extern const char processJobFinishedEventTraceName[] __asm__("s_095cb7c0");
extern const char onSystemFileOpenedTraceName[] __asm__("s_095cb800");
extern const char onBlockExReceivedTraceName[] __asm__("s_095cb83c");
extern const char onDownloadStateUpdateTraceName[] __asm__("s_095cb878");
extern const char onReceivedDeviceDescriptionTraceName[] __asm__("s_095cb8b8");
extern const char onFileClosedTraceName[] __asm__("s_095cb8fc");
extern const char triggerUpdateTraceName[] __asm__("s_095cb934");
extern const char onStartApplicationTraceName[] __asm__("s_095cb96c");
extern const char getCurrentModuleNumberTraceName[] __asm__("s_095cb9a8");
extern const char getModuleIndexTraceName[] __asm__("s_095cb9e8");
extern const char updateFinishedModuleTraceName[] __asm__("s_095cba20");
extern const char getDisplaySelectionTraceName[] __asm__("s_095cba60");
extern const char onDisconnectedTraceName[] __asm__("s_095cba9c");

CHBTraceInfo processJobFinishedEventTrace(processJobFinishedEventTraceName);
CHBTraceInfo onSystemFileOpenedTrace(onSystemFileOpenedTraceName);
CHBTraceInfo onBlockExReceivedTrace(onBlockExReceivedTraceName);
CHBTraceInfo onDownloadStateUpdateTrace(onDownloadStateUpdateTraceName);
CHBTraceInfo onReceivedDeviceDescriptionTrace(onReceivedDeviceDescriptionTraceName);
CHBTraceInfo onFileClosedTrace(onFileClosedTraceName);
CHBTraceInfo triggerUpdateTrace(triggerUpdateTraceName);
CHBTraceInfo onStartApplicationTrace(onStartApplicationTraceName);
CHBTraceInfo getCurrentModuleNumberTrace(getCurrentModuleNumberTraceName);
CHBTraceInfo getModuleIndexTrace(getModuleIndexTraceName);
CHBTraceInfo updateFinishedModuleTrace(updateFinishedModuleTraceName);
CHBTraceInfo getDisplaySelectionTrace(getDisplaySelectionTraceName);
CHBTraceInfo onDisconnectedTrace(onDisconnectedTraceName);
