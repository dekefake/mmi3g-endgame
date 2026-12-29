/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readTrace=0x08f8d474 _GLOBAL__I_readTrace=0x08f8d458 _Z41__static_initialization_and_destruction_0ii=0x08f8d31c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getIntTrace=0x09d77198 readPictureTrace=0x09d771b0 readTrace=0x09d771c8 savePictureTrace=0x09d771a4 saveTrace=0x09d771bc setIntTrace=0x09d7718c */
#include "CHBTraceInfo.h"

extern const char readTraceName[] __asm__("s_0993ded0");
extern const char saveTraceName[] __asm__("s_0993df18");
extern const char readPictureTraceName[] __asm__("s_0993df60");
extern const char savePictureTraceName[] __asm__("s_0993dfb0");
extern const char getIntTraceName[] __asm__("s_0993e000");
extern const char setIntTraceName[] __asm__("s_0993e048");

CHBTraceInfo readTrace(readTraceName);
CHBTraceInfo saveTrace(saveTraceName);
CHBTraceInfo readPictureTrace(readPictureTraceName);
CHBTraceInfo savePictureTrace(savePictureTraceName);
CHBTraceInfo getIntTrace(getIntTraceName);
CHBTraceInfo setIntTrace(setIntTraceName);
