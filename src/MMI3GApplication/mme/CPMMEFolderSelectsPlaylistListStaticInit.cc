/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_selectCountTracksTrace=0x087d78d8 _GLOBAL__I_selectCountTracksTrace=0x087d78bc _Z41__static_initialization_and_destruction_0ii=0x087d7760 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 executeCreateTrackTempTrace=0x09cfa730 getListCountTrace=0x09cfa70c getListTrace=0x09cfa718 selectCountFoldersTrace=0x09cfa748 selectCountTracksTrace=0x09cfa754 selectFoldersInFolderTrace=0x09cfa73c setContentTypeTrace=0x09cfa724 */
#include "CHBTraceInfo.h"

extern const char selectCountTracksTraceName[] __asm__("s_0962a934");
extern const char selectCountFoldersTraceName[] __asm__("s_0962a990");
extern const char selectFoldersInFolderTraceName[] __asm__("s_0962a9f0");
extern const char executeCreateTrackTempTraceName[] __asm__("s_0962aa50");
extern const char setContentTypeTraceName[] __asm__("s_0962aab4");
extern const char getListTraceName[] __asm__("s_0962ab10");
extern const char getListCountTraceName[] __asm__("s_0962ab64");

CHBTraceInfo selectCountTracksTrace(selectCountTracksTraceName);
CHBTraceInfo selectCountFoldersTrace(selectCountFoldersTraceName);
CHBTraceInfo selectFoldersInFolderTrace(selectFoldersInFolderTraceName);
CHBTraceInfo executeCreateTrackTempTrace(executeCreateTrackTempTraceName);
CHBTraceInfo setContentTypeTrace(setContentTypeTraceName);
CHBTraceInfo getListTrace(getListTraceName);
CHBTraceInfo getListCountTrace(getListCountTraceName);
