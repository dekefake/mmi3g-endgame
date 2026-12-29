/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_onTriggerMMETrace=0x083fc1d8 _GLOBAL__I_onTriggerMMETrace=0x083fc1bc _Z41__static_initialization_and_destruction_0ii=0x083fbf3c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 doSetPlayPosTrace=0x09cdaeac onListFinishedTrace=0x09cdae88 onTriggerMMETrace=0x09cdaedc onTriggerStopTrace=0x09cdae7c processErrorEventTrace=0x09cdaed0 processFileChangeTrace=0x09cdaea0 processMetadataAvailableTrace=0x09cdae94 processTracksessionChangeTrace=0x09cdae70 skipOnExecuteTrace=0x09cdaeb8 updTrkSessionViewTrace=0x09cdaec4 */
#include "CHBTraceInfo.h"

extern const char onTriggerMMETraceName[] __asm__("s_09503dbc");
extern const char processErrorEventTraceName[] __asm__("s_09503df8");
extern const char updTrkSessionViewTraceName[] __asm__("s_09503e38");
extern const char skipOnExecuteTraceName[] __asm__("s_09503e78");
extern const char doSetPlayPosTraceName[] __asm__("s_09503eb4");
extern const char processFileChangeTraceName[] __asm__("s_09503ef0");
extern const char processMetadataAvailableTraceName[] __asm__("s_09503f30");
extern const char onListFinishedTraceName[] __asm__("s_09503f78");
extern const char onTriggerStopTraceName[] __asm__("s_09503fb4");
extern const char processTracksessionChangeTraceName[] __asm__("s_09503ff0");

CHBTraceInfo onTriggerMMETrace(onTriggerMMETraceName);
CHBTraceInfo processErrorEventTrace(processErrorEventTraceName);
CHBTraceInfo updTrkSessionViewTrace(updTrkSessionViewTraceName);
CHBTraceInfo skipOnExecuteTrace(skipOnExecuteTraceName);
CHBTraceInfo doSetPlayPosTrace(doSetPlayPosTraceName);
CHBTraceInfo processFileChangeTrace(processFileChangeTraceName);
CHBTraceInfo processMetadataAvailableTrace(processMetadataAvailableTraceName);
CHBTraceInfo onListFinishedTrace(onListFinishedTraceName);
CHBTraceInfo onTriggerStopTrace(onTriggerStopTraceName);
CHBTraceInfo processTracksessionChangeTrace(processTracksessionChangeTraceName);
