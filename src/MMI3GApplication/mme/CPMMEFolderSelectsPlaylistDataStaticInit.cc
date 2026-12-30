/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_selectCountTracksTrace=0x087d7038 _GLOBAL__I_selectCountTracksTrace=0x087d701c _Z41__static_initialization_and_destruction_0ii=0x087d6ec0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 executeCreateTrackTempTrace=0x09cfa6dc getListCountTrace=0x09cfa6b8 getListTrace=0x09cfa6c4 selectCountFoldersTrace=0x09cfa6f4 selectCountTracksTrace=0x09cfa700 selectFoldersInFolderTrace=0x09cfa6e8 setContentTypeTrace=0x09cfa6d0 */
#include "CHBTraceInfo.h"

extern const char selectCountTracksTraceName[] __asm__("s_0962a454");
extern const char selectCountFoldersTraceName[] __asm__("s_0962a4b0");
extern const char selectFoldersInFolderTraceName[] __asm__("s_0962a510");
extern const char executeCreateTrackTempTraceName[] __asm__("s_0962a570");
extern const char setContentTypeTraceName[] __asm__("s_0962a5d4");
extern const char getListTraceName[] __asm__("s_0962a630");
extern const char getListCountTraceName[] __asm__("s_0962a684");

CHBTraceInfo selectCountTracksTrace(selectCountTracksTraceName);
CHBTraceInfo selectCountFoldersTrace(selectCountFoldersTraceName);
CHBTraceInfo selectFoldersInFolderTrace(selectFoldersInFolderTraceName);
CHBTraceInfo executeCreateTrackTempTrace(executeCreateTrackTempTraceName);
CHBTraceInfo setContentTypeTrace(setContentTypeTraceName);
CHBTraceInfo getListTrace(getListTraceName);
CHBTraceInfo getListCountTrace(getListCountTraceName);
