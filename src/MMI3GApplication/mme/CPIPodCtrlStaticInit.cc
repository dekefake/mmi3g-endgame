/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setEnableTrace=0x0878bc44 _GLOBAL__I_setEnableTrace=0x0878bc28 _Z41__static_initialization_and_destruction_0ii=0x0878b92c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 abortRunningTransactionsTrace=0x09cf89a4 changeActiveMediaTrace=0x09cf8998 getFolderForPlayModeTrace=0x09cf8a28 getFolderForSetTrackTrace=0x09cf8a34 getMediaBelongingTrace=0x09cf89b0 getPlaybackFolderPathTrace=0x09cf8a40 getSQLTrackSessionTrace=0x09cf8a4c onAutoplayFinishedTrace=0x09cf89bc processMediastoreEventTrace=0x09cf89c8 requestChangeFolderTrace=0x09cf8a1c requestDetailInfoTrace=0x09cf89e0 requestFullyQualifiedNameTrace=0x09cf89ec requestListTrace=0x09cf8a04 requestSetActiveMediaTrace=0x09cf8a10 requestSetRatingTrace=0x09cf89f8 setEnableTrace=0x09cf8a58 skipFolderTrace=0x09cf89d4 */
#include "CHBTraceInfo.h"

extern const char setEnableTraceName[] __asm__("s_095f49bc");
extern const char getSQLTrackSessionTraceName[] __asm__("s_095f49f4");
extern const char getPlaybackFolderPathTraceName[] __asm__("s_095f4a34");
extern const char getFolderForSetTrackTraceName[] __asm__("s_095f4a78");
extern const char getFolderForPlayModeTraceName[] __asm__("s_095f4abc");
extern const char requestChangeFolderTraceName[] __asm__("s_095f4b00");
extern const char requestSetActiveMediaTraceName[] __asm__("s_095f4b44");
extern const char requestListTraceName[] __asm__("s_095f4b88");
extern const char requestSetRatingTraceName[] __asm__("s_095f4bc4");
extern const char requestFullyQualifiedNameTraceName[] __asm__("s_095f4c04");
extern const char requestDetailInfoTraceName[] __asm__("s_095f4c4c");
extern const char skipFolderTraceName[] __asm__("s_095f4c8c");
extern const char processMediastoreEventTraceName[] __asm__("s_095f4cc4");
extern const char onAutoplayFinishedTraceName[] __asm__("s_095f4d08");
extern const char getMediaBelongingTraceName[] __asm__("s_095f4d48");
extern const char abortRunningTransactionsTraceName[] __asm__("s_095f4d88");
extern const char changeActiveMediaTraceName[] __asm__("s_095f4dd0");

CHBTraceInfo setEnableTrace(setEnableTraceName);
CHBTraceInfo getSQLTrackSessionTrace(getSQLTrackSessionTraceName);
CHBTraceInfo getPlaybackFolderPathTrace(getPlaybackFolderPathTraceName);
CHBTraceInfo getFolderForSetTrackTrace(getFolderForSetTrackTraceName);
CHBTraceInfo getFolderForPlayModeTrace(getFolderForPlayModeTraceName);
CHBTraceInfo requestChangeFolderTrace(requestChangeFolderTraceName);
CHBTraceInfo requestSetActiveMediaTrace(requestSetActiveMediaTraceName);
CHBTraceInfo requestListTrace(requestListTraceName);
CHBTraceInfo requestSetRatingTrace(requestSetRatingTraceName);
CHBTraceInfo requestFullyQualifiedNameTrace(requestFullyQualifiedNameTraceName);
CHBTraceInfo requestDetailInfoTrace(requestDetailInfoTraceName);
CHBTraceInfo skipFolderTrace(skipFolderTraceName);
CHBTraceInfo processMediastoreEventTrace(processMediastoreEventTraceName);
CHBTraceInfo onAutoplayFinishedTrace(onAutoplayFinishedTraceName);
CHBTraceInfo getMediaBelongingTrace(getMediaBelongingTraceName);
CHBTraceInfo abortRunningTransactionsTrace(abortRunningTransactionsTraceName);
CHBTraceInfo changeActiveMediaTrace(changeActiveMediaTraceName);
