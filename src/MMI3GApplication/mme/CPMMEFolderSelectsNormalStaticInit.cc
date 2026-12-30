/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_selectCountTracksTrace=0x087dbd1c _GLOBAL__I_selectCountTracksTrace=0x087dbd00 _Z41__static_initialization_and_destruction_0ii=0x087dbba4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 executeCreateTrackTempTrace=0x09cfa91c getListCountTrace=0x09cfa8f8 getListTrace=0x09cfa904 selectCountFoldersTrace=0x09cfa934 selectCountTracksTrace=0x09cfa940 selectFoldersInFolderTrace=0x09cfa928 setContentTypeTrace=0x09cfa910 */
#include "CHBTraceInfo.h"

extern const char selectCountTracksTraceName[] __asm__("s_0962bfe0");
extern const char selectCountFoldersTraceName[] __asm__("s_0962c038");
extern const char selectFoldersInFolderTraceName[] __asm__("s_0962c090");
extern const char executeCreateTrackTempTraceName[] __asm__("s_0962c0ec");
extern const char setContentTypeTraceName[] __asm__("s_0962c148");
extern const char getListTraceName[] __asm__("s_0962c19c");
extern const char getListCountTraceName[] __asm__("s_0962c1e8");

CHBTraceInfo selectCountTracksTrace(selectCountTracksTraceName);
CHBTraceInfo selectCountFoldersTrace(selectCountFoldersTraceName);
CHBTraceInfo selectFoldersInFolderTrace(selectFoldersInFolderTraceName);
CHBTraceInfo executeCreateTrackTempTrace(executeCreateTrackTempTraceName);
CHBTraceInfo setContentTypeTrace(setContentTypeTraceName);
CHBTraceInfo getListTrace(getListTraceName);
CHBTraceInfo getListCountTrace(getListCountTraceName);
