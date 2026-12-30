/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestFindNextPlayableFolderTrace=0x087b777c _GLOBAL__I_requestFindNextPlayableFolderTrace=0x087b7760 _Z41__static_initialization_and_destruction_0ii=0x087b74ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 enterFolderTrace=0x09cf9da4 enterNextChildBackwardTrace=0x09cf9d80 enterNextChildForwardTrace=0x09cf9d8c enterSubfolderTrace=0x09cf9d98 foundNextPlaybackFolderTrace=0x09cf9d44 onEnterFolderTrace=0x09cf9d74 onEnterSubfolderTrace=0x09cf9d68 onExploringEndTrace=0x09cf9d50 onExploringStartedTrace=0x09cf9d5c processPendingTrace=0x09cf9d38 requestFindNextPlayableFolderTrace=0x09cf9dbc setEnabledTrace=0x09cf9db0 */
#include "CHBTraceInfo.h"

extern const char requestFindNextPlayableFolderTraceName[] __asm__("s_0960e34c");
extern const char setEnabledTraceName[] __asm__("s_0960e3a0");
extern const char enterFolderTraceName[] __asm__("s_0960e3e0");
extern const char enterSubfolderTraceName[] __asm__("s_0960e420");
extern const char enterNextChildForwardTraceName[] __asm__("s_0960e464");
extern const char enterNextChildBackwardTraceName[] __asm__("s_0960e4b0");
extern const char onEnterFolderTraceName[] __asm__("s_0960e4fc");
extern const char onEnterSubfolderTraceName[] __asm__("s_0960e540");
extern const char onExploringStartedTraceName[] __asm__("s_0960e584");
extern const char onExploringEndTraceName[] __asm__("s_0960e5cc");
extern const char foundNextPlaybackFolderTraceName[] __asm__("s_0960e610");
extern const char processPendingTraceName[] __asm__("s_0960e65c");

CHBTraceInfo requestFindNextPlayableFolderTrace(requestFindNextPlayableFolderTraceName);
CHBTraceInfo setEnabledTrace(setEnabledTraceName);
CHBTraceInfo enterFolderTrace(enterFolderTraceName);
CHBTraceInfo enterSubfolderTrace(enterSubfolderTraceName);
CHBTraceInfo enterNextChildForwardTrace(enterNextChildForwardTraceName);
CHBTraceInfo enterNextChildBackwardTrace(enterNextChildBackwardTraceName);
CHBTraceInfo onEnterFolderTrace(onEnterFolderTraceName);
CHBTraceInfo onEnterSubfolderTrace(onEnterSubfolderTraceName);
CHBTraceInfo onExploringStartedTrace(onExploringStartedTraceName);
CHBTraceInfo onExploringEndTrace(onExploringEndTraceName);
CHBTraceInfo foundNextPlaybackFolderTrace(foundNextPlaybackFolderTraceName);
CHBTraceInfo processPendingTrace(processPendingTraceName);
