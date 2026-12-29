/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestTrace=0x08408440 _GLOBAL__I_requestTrace=0x08408424 _Z41__static_initialization_and_destruction_0ii=0x084082e8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getAbsoluteStoredTracksessionFileIdTrace=0x09cdb428 getAbsoluteTracksessionFileIdTrace=0x09cdb434 getAbsoluteTracksessionPosTrace=0x09cdb41c requestTrace=0x09cdb458 storeSkipViewTrace=0x09cdb440 valuesChangedTrace=0x09cdb44c */
#include "CHBTraceInfo.h"

extern const char requestTraceName[] __asm__("s_09506acc");
extern const char valuesChangedTraceName[] __asm__("s_09506b00");
extern const char storeSkipViewTraceName[] __asm__("s_09506b3c");
extern const char getAbsoluteTracksessionFileIdTraceName[] __asm__("s_09506b78");
extern const char getAbsoluteStoredTracksessionFileIdTraceName[] __asm__("s_09506bc4");
extern const char getAbsoluteTracksessionPosTraceName[] __asm__("s_09506c14");

CHBTraceInfo requestTrace(requestTraceName);
CHBTraceInfo valuesChangedTrace(valuesChangedTraceName);
CHBTraceInfo storeSkipViewTrace(storeSkipViewTraceName);
CHBTraceInfo getAbsoluteTracksessionFileIdTrace(getAbsoluteTracksessionFileIdTraceName);
CHBTraceInfo getAbsoluteStoredTracksessionFileIdTrace(getAbsoluteStoredTracksessionFileIdTraceName);
CHBTraceInfo getAbsoluteTracksessionPosTrace(getAbsoluteTracksessionPosTraceName);
