/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_startAutoplayTrace=0x0878f260 _GLOBAL__I_startAutoplayTrace=0x0878f244 _Z41__static_initialization_and_destruction_0ii=0x0878eeec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 completedAutoplayTrace=0x09cf8b5c failedAutoplayTrace=0x09cf8b68 getFolderEntriesTrace=0x09cf8b74 noFilesFoundInFolderTrace=0x09cf8b50 onChildFolderEnteredTrace=0x09cf8b2c onFirstTrackStrategyStartedTrace=0x09cf8b14 onFolderEntriesReceivedTrace=0x09cf8b44 onFolderInfoTrace=0x09cf8b38 onGetPlaybackEntryTitleInfoTrace=0x09cf8ae4 onLastModeFolderEnteredTrace=0x09cf8ad8 onLastModeStrategyStartedTrace=0x09cf8b08 onLastModeTitleInfoTrace=0x09cf8af0 onMusicRootEnteredTrace=0x09cf8afc onParentFolderEnteredTrace=0x09cf8b20 onStartOptimisticLastModeTrace=0x09cf8acc startAutoplayTrace=0x09cf8b98 startFirstTrackFirstFolderStrategyTrace=0x09cf8b8c startLastModeStrategyTrace=0x09cf8b80 */
#include "CHBTraceInfo.h"

extern const char startAutoplayTraceName[] __asm__("s_095f651c");
extern const char startFirstTrackFirstFolderStrategyTraceName[] __asm__("s_095f655c");
extern const char startLastModeStrategyTraceName[] __asm__("s_095f65b0");
extern const char getFolderEntriesTraceName[] __asm__("s_095f65f8");
extern const char failedAutoplayTraceName[] __asm__("s_095f663c");
extern const char completedAutoplayTraceName[] __asm__("s_095f667c");
extern const char noFilesFoundInFolderTraceName[] __asm__("s_095f66c0");
extern const char onFolderEntriesReceivedTraceName[] __asm__("s_095f6708");
extern const char onFolderInfoTraceName[] __asm__("s_095f6754");
extern const char onChildFolderEnteredTraceName[] __asm__("s_095f6794");
extern const char onParentFolderEnteredTraceName[] __asm__("s_095f67dc");
extern const char onFirstTrackStrategyStartedTraceName[] __asm__("s_095f6824");
extern const char onLastModeStrategyStartedTraceName[] __asm__("s_095f6874");
extern const char onMusicRootEnteredTraceName[] __asm__("s_095f68c0");
extern const char onLastModeTitleInfoTraceName[] __asm__("s_095f6904");
extern const char onGetPlaybackEntryTitleInfoTraceName[] __asm__("s_095f694c");
extern const char onLastModeFolderEnteredTraceName[] __asm__("s_095f699c");
extern const char onStartOptimisticLastModeTraceName[] __asm__("s_095f69e8");

CHBTraceInfo startAutoplayTrace(startAutoplayTraceName);
CHBTraceInfo startFirstTrackFirstFolderStrategyTrace(startFirstTrackFirstFolderStrategyTraceName);
CHBTraceInfo startLastModeStrategyTrace(startLastModeStrategyTraceName);
CHBTraceInfo getFolderEntriesTrace(getFolderEntriesTraceName);
CHBTraceInfo failedAutoplayTrace(failedAutoplayTraceName);
CHBTraceInfo completedAutoplayTrace(completedAutoplayTraceName);
CHBTraceInfo noFilesFoundInFolderTrace(noFilesFoundInFolderTraceName);
CHBTraceInfo onFolderEntriesReceivedTrace(onFolderEntriesReceivedTraceName);
CHBTraceInfo onFolderInfoTrace(onFolderInfoTraceName);
CHBTraceInfo onChildFolderEnteredTrace(onChildFolderEnteredTraceName);
CHBTraceInfo onParentFolderEnteredTrace(onParentFolderEnteredTraceName);
CHBTraceInfo onFirstTrackStrategyStartedTrace(onFirstTrackStrategyStartedTraceName);
CHBTraceInfo onLastModeStrategyStartedTrace(onLastModeStrategyStartedTraceName);
CHBTraceInfo onMusicRootEnteredTrace(onMusicRootEnteredTraceName);
CHBTraceInfo onLastModeTitleInfoTrace(onLastModeTitleInfoTraceName);
CHBTraceInfo onGetPlaybackEntryTitleInfoTrace(onGetPlaybackEntryTitleInfoTraceName);
CHBTraceInfo onLastModeFolderEnteredTrace(onLastModeFolderEnteredTraceName);
CHBTraceInfo onStartOptimisticLastModeTrace(onStartOptimisticLastModeTraceName);
