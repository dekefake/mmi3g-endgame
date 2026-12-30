/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08987de0 _GLOBAL__I_constructorTrace=0x08987dc4 _Z41__static_initialization_and_destruction_0ii=0x08987b20 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d069f0 getHbRegionCodeTrace=0x09d06960 getPowerDownDelayTrace=0x09d069d8 requestFlushSQLDatabaseFailedTrace=0x09d06948 requestReadIntFailedTrace=0x09d069cc requestReadStringFailedTrace=0x09d06984 requestWriteIntFailedTrace=0x09d069a8 requestWriteStringFailedTrace=0x09d0696c responseFlushSQLDatabaseTrace=0x09d06954 responseReadBufferTrace=0x09d069b4 responseReadIntTrace=0x09d069c0 responseReadStringTrace=0x09d06990 responseWriteIntTrace=0x09d0699c responseWriteStringTrace=0x09d06978 setPowerDownDelayTrace=0x09d069e4 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096fc01c");
extern const char setPowerDownDelayTraceName[] __asm__("s_096fc074");
extern const char getPowerDownDelayTraceName[] __asm__("s_096fc0c4");
extern const char requestReadIntFailedTraceName[] __asm__("s_096fc114");
extern const char responseReadIntTraceName[] __asm__("s_096fc168");
extern const char responseReadBufferTraceName[] __asm__("s_096fc1b8");
extern const char requestWriteIntFailedTraceName[] __asm__("s_096fc208");
extern const char responseWriteIntTraceName[] __asm__("s_096fc25c");
extern const char responseReadStringTraceName[] __asm__("s_096fc2ac");
extern const char requestReadStringFailedTraceName[] __asm__("s_096fc2fc");
extern const char responseWriteStringTraceName[] __asm__("s_096fc354");
extern const char requestWriteStringFailedTraceName[] __asm__("s_096fc3a8");
extern const char getHbRegionCodeTraceName[] __asm__("s_096fc400");
extern const char responseFlushSQLDatabaseTraceName[] __asm__("s_096fc450");
extern const char requestFlushSQLDatabaseFailedTraceName[] __asm__("s_096fc4a8");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo setPowerDownDelayTrace(setPowerDownDelayTraceName);
CHBTraceInfo getPowerDownDelayTrace(getPowerDownDelayTraceName);
CHBTraceInfo requestReadIntFailedTrace(requestReadIntFailedTraceName);
CHBTraceInfo responseReadIntTrace(responseReadIntTraceName);
CHBTraceInfo responseReadBufferTrace(responseReadBufferTraceName);
CHBTraceInfo requestWriteIntFailedTrace(requestWriteIntFailedTraceName);
CHBTraceInfo responseWriteIntTrace(responseWriteIntTraceName);
CHBTraceInfo responseReadStringTrace(responseReadStringTraceName);
CHBTraceInfo requestReadStringFailedTrace(requestReadStringFailedTraceName);
CHBTraceInfo responseWriteStringTrace(responseWriteStringTraceName);
CHBTraceInfo requestWriteStringFailedTrace(requestWriteStringFailedTraceName);
CHBTraceInfo getHbRegionCodeTrace(getHbRegionCodeTraceName);
CHBTraceInfo responseFlushSQLDatabaseTrace(responseFlushSQLDatabaseTraceName);
CHBTraceInfo requestFlushSQLDatabaseFailedTrace(requestFlushSQLDatabaseFailedTraceName);
