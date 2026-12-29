/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readBufferRequestTrace=0x088cb7d4 _GLOBAL__I_readBufferRequestTrace=0x088cb7b8 _Z41__static_initialization_and_destruction_0ii=0x088cb55c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d01420 destructorTrace=0x09d01414 handleAllErrorsTrace=0x09d01480 handleFlushSQLinFlashResponseTrace=0x09d0142c handleReadBufferResponseTrace=0x09d01468 handleReadIntResponseTrace=0x09d01450 handleReadStringResponseTrace=0x09d01438 handleWriteBufferResponseTrace=0x09d01474 handleWriteIntResponseTrace=0x09d0145c handleWriteStringResponseTrace=0x09d01444 processEventTrace=0x09d0148c readBufferRequestTrace=0x09d014a4 writeBufferRequestTrace=0x09d01498 */
#include "CHBTraceInfo.h"

extern const char readBufferRequestTraceName[] __asm__("s_096a08e4");
extern const char writeBufferRequestTraceName[] __asm__("s_096a0930");
extern const char processEventTraceName[] __asm__("s_096a097c");
extern const char handleAllErrorsTraceName[] __asm__("s_096a09c0");
extern const char handleWriteBufferResponseTraceName[] __asm__("s_096a0a08");
extern const char handleReadBufferResponseTraceName[] __asm__("s_096a0a5c");
extern const char handleWriteIntResponseTraceName[] __asm__("s_096a0aac");
extern const char handleReadIntResponseTraceName[] __asm__("s_096a0afc");
extern const char handleWriteStringResponseTraceName[] __asm__("s_096a0b4c");
extern const char handleReadStringResponseTraceName[] __asm__("s_096a0ba0");
extern const char handleFlushSQLinFlashResponseTraceName[] __asm__("s_096a0bf0");
extern const char constructorTraceName[] __asm__("s_096a0c48");
extern const char destructorTraceName[] __asm__("s_096a0c8c");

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
