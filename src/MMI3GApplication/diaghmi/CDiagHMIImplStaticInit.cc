/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readBufferRequestTrace=0x088c7d74 _GLOBAL__I_readBufferRequestTrace=0x088c7d58 _Z41__static_initialization_and_destruction_0ii=0x088c7afc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d011a4 destructorTrace=0x09d01198 handleAllErrorsTrace=0x09d01204 handleFlushSQLinFlashResponseTrace=0x09d011b0 handleReadBufferResponseTrace=0x09d011ec handleReadIntResponseTrace=0x09d011d4 handleReadStringResponseTrace=0x09d011bc handleWriteBufferResponseTrace=0x09d011f8 handleWriteIntResponseTrace=0x09d011e0 handleWriteStringResponseTrace=0x09d011c8 processEventTrace=0x09d01210 readBufferRequestTrace=0x09d01228 writeBufferRequestTrace=0x09d0121c */
#include "CHBTraceInfo.h"

extern const char readBufferRequestTraceName[] __asm__("s_0969f2a8");
extern const char writeBufferRequestTraceName[] __asm__("s_0969f2f4");
extern const char processEventTraceName[] __asm__("s_0969f340");
extern const char handleAllErrorsTraceName[] __asm__("s_0969f384");
extern const char handleWriteBufferResponseTraceName[] __asm__("s_0969f3cc");
extern const char handleReadBufferResponseTraceName[] __asm__("s_0969f420");
extern const char handleWriteIntResponseTraceName[] __asm__("s_0969f470");
extern const char handleReadIntResponseTraceName[] __asm__("s_0969f4c0");
extern const char handleWriteStringResponseTraceName[] __asm__("s_0969f510");
extern const char handleReadStringResponseTraceName[] __asm__("s_0969f564");
extern const char handleFlushSQLinFlashResponseTraceName[] __asm__("s_0969f5b4");
extern const char constructorTraceName[] __asm__("s_0969f60c");
extern const char destructorTraceName[] __asm__("s_0969f650");

CHBTraceInfo readBufferRequestTrace(readBufferRequestTraceName);
CHBTraceInfo writeBufferRequestTrace(writeBufferRequestTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo handleAllErrorsTrace(handleAllErrorsTraceName);
CHBTraceInfo handleWriteBufferResponseTrace(handleWriteBufferResponseTraceName);
CHBTraceInfo handleReadBufferResponseTrace(handleReadBufferResponseTraceName);
CHBTraceInfo handleWriteIntResponseTrace(handleWriteIntResponseTraceName);
CHBTraceInfo handleReadIntResponseTrace(handleReadIntResponseTraceName);
CHBTraceInfo handleWriteStringResponseTrace(handleWriteStringResponseTraceName);
CHBTraceInfo handleReadStringResponseTrace(handleReadStringResponseTraceName);
CHBTraceInfo handleFlushSQLinFlashResponseTrace(handleFlushSQLinFlashResponseTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
