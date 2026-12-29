/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_changeFolderTrace=0x0878a3d4 _GLOBAL__I_changeFolderTrace=0x0878a3b8 _Z41__static_initialization_and_destruction_0ii=0x0878a180 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 abortTrace=0x09cf8950 adjustPlaybackEngineSizeTrace=0x09cf8908 changeFolderTrace=0x09cf898c getEntryFilepathTrace=0x09cf8938 initializeTrace=0x09cf8974 onFolderEnteredTrace=0x09cf8980 onListRequestedTrace=0x09cf895c requestListTrace=0x09cf8968 setBrowseFolderTrace=0x09cf8920 setPlaybackEntryTrace=0x09cf8944 setPlaybackFolderTrace=0x09cf892c transferListSizeTrace=0x09cf8914 */
#include "CHBTraceInfo.h"

extern const char changeFolderTraceName[] __asm__("s_095f4090");
extern const char onFolderEnteredTraceName[] __asm__("s_095f40d4");
extern const char initializeTraceName[] __asm__("s_095f411c");
extern const char requestListTraceName[] __asm__("s_095f415c");
extern const char onListRequestedTraceName[] __asm__("s_095f41a0");
extern const char abortTraceName[] __asm__("s_095f41e8");
extern const char setPlaybackEntryTraceName[] __asm__("s_095f4224");
extern const char getEntryFilepathTraceName[] __asm__("s_095f426c");
extern const char setPlaybackFolderTraceName[] __asm__("s_095f42b4");
extern const char setBrowseFolderTraceName[] __asm__("s_095f42fc");
extern const char transferListSizeTraceName[] __asm__("s_095f4344");
extern const char adjustPlaybackEngineSizeTraceName[] __asm__("s_095f438c");

CHBTraceInfo changeFolderTrace(changeFolderTraceName);
CHBTraceInfo onFolderEnteredTrace(onFolderEnteredTraceName);
CHBTraceInfo initializeTrace(initializeTraceName);
CHBTraceInfo requestListTrace(requestListTraceName);
CHBTraceInfo onListRequestedTrace(onListRequestedTraceName);
CHBTraceInfo abortTrace(abortTraceName);
CHBTraceInfo setPlaybackEntryTrace(setPlaybackEntryTraceName);
CHBTraceInfo getEntryFilepathTrace(getEntryFilepathTraceName);
CHBTraceInfo setPlaybackFolderTrace(setPlaybackFolderTraceName);
CHBTraceInfo setBrowseFolderTrace(setBrowseFolderTraceName);
CHBTraceInfo transferListSizeTrace(transferListSizeTraceName);
CHBTraceInfo adjustPlaybackEngineSizeTrace(adjustPlaybackEngineSizeTraceName);
