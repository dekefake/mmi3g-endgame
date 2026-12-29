/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setValueBitTrace=0x08c58fa4 _GLOBAL__I_setValueBitTrace=0x08c58f88 _Z41__static_initialization_and_destruction_0ii=0x08c58eb4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readFromStreamTrace=0x09d0a7f4 setValueBitTrace=0x09d0a80c validateStreamTrace=0x09d0a7e8 writeToStreamTrace=0x09d0a800 */
#include "CHBTraceInfo.h"

extern const char setValueBitTraceName[] __asm__("s_09801af0");
extern const char writeToStreamTraceName[] __asm__("s_09801b30");
extern const char readFromStreamTraceName[] __asm__("s_09801b74");
extern const char validateStreamTraceName[] __asm__("s_09801bb8");

CHBTraceInfo setValueBitTrace(setValueBitTraceName);
CHBTraceInfo writeToStreamTrace(writeToStreamTraceName);
CHBTraceInfo readFromStreamTrace(readFromStreamTraceName);
CHBTraceInfo validateStreamTrace(validateStreamTraceName);
