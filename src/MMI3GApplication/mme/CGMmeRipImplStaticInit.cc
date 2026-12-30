/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_miscTrace=0x083defd0 _GLOBAL__I_miscTrace=0x083defb4 _Z41__static_initialization_and_destruction_0ii=0x083ded90 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dmsTrace=0x09cda294 miscTrace=0x09cda2c4 procEventTrace=0x09cda2b8 reMoveFileFolderTrace=0x09cda288 requestsQueueTrace=0x09cda2a0 requestsTrace=0x09cda2ac setStateTrace=0x09cda27c */
#include "CHBTraceInfo.h"

extern const char miscTraceName[] __asm__("s_094fc31c");
extern const char procEventTraceName[] __asm__("s_094fc34c");
extern const char requestsTraceName[] __asm__("s_094fc380");
extern const char requestsQueueTraceName[] __asm__("s_094fc3b4");
extern const char dmsTraceName[] __asm__("s_094fc3ec");
extern const char reMoveFileFolderTraceName[] __asm__("s_094fc41c");
extern const char setStateTraceName[] __asm__("s_094fc458");

CHBTraceInfo miscTrace(miscTraceName);
CHBTraceInfo procEventTrace(procEventTraceName);
CHBTraceInfo requestsTrace(requestsTraceName);
CHBTraceInfo requestsQueueTrace(requestsQueueTraceName);
CHBTraceInfo dmsTrace(dmsTraceName);
CHBTraceInfo reMoveFileFolderTrace(reMoveFileFolderTraceName);
CHBTraceInfo setStateTrace(setStateTraceName);
