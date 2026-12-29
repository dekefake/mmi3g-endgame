/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_selectCountTracksTrace=0x087db228 _GLOBAL__I_selectCountTracksTrace=0x087db20c _Z41__static_initialization_and_destruction_0ii=0x087db138 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 executeCreateTrackTempTrace=0x09cfa8c8 selectCountFoldersTrace=0x09cfa8e0 selectCountTracksTrace=0x09cfa8ec selectFoldersInFolderTrace=0x09cfa8d4 */
#include "CHBTraceInfo.h"

extern const char selectCountTracksTraceName[] __asm__("s_0962bc00");
extern const char selectCountFoldersTraceName[] __asm__("s_0962bc58");
extern const char selectFoldersInFolderTraceName[] __asm__("s_0962bcb0");
extern const char executeCreateTrackTempTraceName[] __asm__("s_0962bd0c");

CHBTraceInfo selectCountTracksTrace(selectCountTracksTraceName);
CHBTraceInfo selectCountFoldersTrace(selectCountFoldersTraceName);
CHBTraceInfo selectFoldersInFolderTrace(selectFoldersInFolderTraceName);
CHBTraceInfo executeCreateTrackTempTrace(executeCreateTrackTempTraceName);
