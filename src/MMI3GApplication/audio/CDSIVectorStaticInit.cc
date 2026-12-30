/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_statisticsTrace=0x08700a64 _GLOBAL__I_statisticsTrace=0x08700a48 _Z41__static_initialization_and_destruction_0ii=0x087008c8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 decodeBasicCHBStringexTrace=0x09cf6104 encodeBasicBoolexTrace=0x09cf6110 encodeBasicByteArrayexTrace=0x09cf60ec encodeBasicInt8exTrace=0x09cf611c encodeBasicUnusedByteArrayexTrace=0x09cf60f8 readFromStreamTrace=0x09cf6134 readNextFromStreamTrace=0x09cf6128 statisticsTrace=0x09cf6140 */
#include "CHBTraceInfo.h"

extern const char statisticsTraceName[] __asm__("s_095d5ad4");
extern const char readFromStreamTraceName[] __asm__("s_095d5af8");
extern const char readNextFromStreamTraceName[] __asm__("s_095d5b20");
extern const char encodeBasicInt8exTraceName[] __asm__("s_095d5b4c");
extern const char encodeBasicBoolexTraceName[] __asm__("s_095d5b78");
extern const char decodeBasicCHBStringexTraceName[] __asm__("s_095d5ba4");
extern const char encodeBasicUnusedByteArrayexTraceName[] __asm__("s_095d5bd4");
extern const char encodeBasicByteArrayexTraceName[] __asm__("s_095d5c08");

CHBTraceInfo statisticsTrace(statisticsTraceName);
CHBTraceInfo readFromStreamTrace(readFromStreamTraceName);
CHBTraceInfo readNextFromStreamTrace(readNextFromStreamTraceName);
CHBTraceInfo encodeBasicInt8exTrace(encodeBasicInt8exTraceName);
CHBTraceInfo encodeBasicBoolexTrace(encodeBasicBoolexTraceName);
CHBTraceInfo decodeBasicCHBStringexTrace(decodeBasicCHBStringexTraceName);
CHBTraceInfo encodeBasicUnusedByteArrayexTrace(encodeBasicUnusedByteArrayexTraceName);
CHBTraceInfo encodeBasicByteArrayexTrace(encodeBasicByteArrayexTraceName);
