/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo s_projectDsiCDSIVectorStatistics __asm__("d_09cf6140");
extern const char s_projectDsiCDSIVectorStatisticsName[] __asm__("s_095d5ad4");
extern CHBTraceInfo s_projectDsiCDSIVectorReadFromStream __asm__("d_09cf6134");
extern const char s_projectDsiCDSIVectorReadFromStreamName[] __asm__("s_095d5af8");
extern CHBTraceInfo s_projectDsiCDSIVectorReadNextFromStream __asm__("d_09cf6128");
extern const char s_projectDsiCDSIVectorReadNextFromStreamName[] __asm__("s_095d5b20");
extern CHBTraceInfo s_projectDsiCDSIVectorEncodeBasicInt8ex __asm__("d_09cf611c");
extern const char s_projectDsiCDSIVectorEncodeBasicInt8exName[] __asm__("s_095d5b4c");
extern CHBTraceInfo s_projectDsiCDSIVectorEncodeBasicBoolex __asm__("d_09cf6110");
extern const char s_projectDsiCDSIVectorEncodeBasicBoolexName[] __asm__("s_095d5b78");
extern CHBTraceInfo s_projectDsiCDSIVectorDecodeBasicCHBStringex __asm__("d_09cf6104");
extern const char s_projectDsiCDSIVectorDecodeBasicCHBStringexName[] __asm__("s_095d5ba4");
extern CHBTraceInfo s_projectDsiCDSIVectorEncodeBasicUnusedByteArrayex __asm__("d_09cf60f8");
extern const char s_projectDsiCDSIVectorEncodeBasicUnusedByteArrayexName[] __asm__("s_095d5bd4");
extern CHBTraceInfo s_projectDsiCDSIVectorEncodeBasicByteArrayex __asm__("d_09cf60ec");
extern const char s_projectDsiCDSIVectorEncodeBasicByteArrayexName[] __asm__("s_095d5c08");
void initializeProjectDsiCDSIVectorStatisticsStatics(int initialize, int priority) __asm__("FUN_087008c8");

void initializeProjectDsiCDSIVectorStatisticsStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_projectDsiCDSIVectorStatistics, s_projectDsiCDSIVectorStatisticsName);
    if (int c = g)
        construct(s_projectDsiCDSIVectorReadFromStream, s_projectDsiCDSIVectorReadFromStreamName);
    if (int c = g)
        construct(s_projectDsiCDSIVectorReadNextFromStream, s_projectDsiCDSIVectorReadNextFromStreamName);
    if (int c = g)
        construct(s_projectDsiCDSIVectorEncodeBasicInt8ex, s_projectDsiCDSIVectorEncodeBasicInt8exName);
    if (int c = g)
        construct(s_projectDsiCDSIVectorEncodeBasicBoolex, s_projectDsiCDSIVectorEncodeBasicBoolexName);
    if (int c = g)
        construct(s_projectDsiCDSIVectorDecodeBasicCHBStringex, s_projectDsiCDSIVectorDecodeBasicCHBStringexName);
    if (int c = g)
        construct(s_projectDsiCDSIVectorEncodeBasicUnusedByteArrayex, s_projectDsiCDSIVectorEncodeBasicUnusedByteArrayexName);
    if (int c = g)
        construct(s_projectDsiCDSIVectorEncodeBasicByteArrayex, s_projectDsiCDSIVectorEncodeBasicByteArrayexName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_projectDsiCDSIVectorEncodeBasicByteArrayex);
    if (int c = g)
        destroy(s_projectDsiCDSIVectorEncodeBasicUnusedByteArrayex);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_projectDsiCDSIVectorDecodeBasicCHBStringex);
    if (int c = g)
        destroy(s_projectDsiCDSIVectorEncodeBasicBoolex);
    if (int c = g)
        destroy(s_projectDsiCDSIVectorEncodeBasicInt8ex);
    if (int c = g)
        destroy(s_projectDsiCDSIVectorReadNextFromStream);
    if (int c = g)
        destroy(s_projectDsiCDSIVectorReadFromStream);
    if (int c = g)
        destroy(s_projectDsiCDSIVectorStatistics);
}
