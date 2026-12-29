/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo s_projectDsiCDSIStreamReadex __asm__("d_09cf6158");
extern const char s_projectDsiCDSIStreamReadexName[] __asm__("s_095d5d70");
extern CHBTraceInfo s_projectDsiCDSIStreamWriteex __asm__("d_09cf614c");
extern const char s_projectDsiCDSIStreamWriteexName[] __asm__("s_095d5d90");
void initializeProjectDsiCDSIStreamReadexStatics(int initialize, int priority) __asm__("FUN_0870172c");

void initializeProjectDsiCDSIStreamReadexStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_projectDsiCDSIStreamReadex, s_projectDsiCDSIStreamReadexName);
    if (int c = g)
        construct(s_projectDsiCDSIStreamWriteex, s_projectDsiCDSIStreamWriteexName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_projectDsiCDSIStreamWriteex);
    if (int c = g)
        destroy(s_projectDsiCDSIStreamReadex);
}

extern CHBTraceInfo s_projectDsiCDSIMsgChannelThreadCtor __asm__("d_09cf61e8");
extern const char s_projectDsiCDSIMsgChannelThreadCtorName[] __asm__("s_095d66d4");
extern CHBTraceInfo s_projectDsiCDSIMsgChannelThreadExecute __asm__("d_09cf61dc");
extern const char s_projectDsiCDSIMsgChannelThreadExecuteName[] __asm__("s_095d66fc");
extern CHBTraceInfo s_projectDsiCDSIMsgChannelThreadOpenData __asm__("d_09cf61d0");
extern const char s_projectDsiCDSIMsgChannelThreadOpenDataName[] __asm__("s_095d6728");
extern CHBTraceInfo s_projectDsiCDSIMsgChannelThreadCloseData __asm__("d_09cf61c4");
extern const char s_projectDsiCDSIMsgChannelThreadCloseDataName[] __asm__("s_095d6754");
extern CHBTraceInfo s_projectDsiCDSIMsgChannelThreadReadData __asm__("d_09cf61b8");
extern const char s_projectDsiCDSIMsgChannelThreadReadDataName[] __asm__("s_095d6780");
extern CHBTraceInfo s_projectDsiCDSIMsgChannelThreadWriteData __asm__("d_09cf61ac");
extern const char s_projectDsiCDSIMsgChannelThreadWriteDataName[] __asm__("s_095d67ac");
extern CHBTraceInfo s_projectDsiCDSIMsgChannelThreadReadDbg __asm__("d_09cf61a0");
extern const char s_projectDsiCDSIMsgChannelThreadReadDbgName[] __asm__("s_095d67d8");
extern CHBTraceInfo s_projectDsiCDSIMsgChannelThreadWriteDbg __asm__("d_09cf6194");
extern const char s_projectDsiCDSIMsgChannelThreadWriteDbgName[] __asm__("s_095d6804");
extern CHBTraceInfo s_projectDsiCDSIMsgChannelThreadPulseHandler __asm__("d_09cf6188");
extern const char s_projectDsiCDSIMsgChannelThreadPulseHandlerName[] __asm__("s_095d6830");
extern CHBTraceInfo s_projectDsiCDSIMsgChannelThreadUnblockClient __asm__("d_09cf617c");
extern const char s_projectDsiCDSIMsgChannelThreadUnblockClientName[] __asm__("s_095d6860");
void initializeProjectDsiCDSIMsgChannelThreadCtorStatics(int initialize, int priority) __asm__("FUN_08702f7c");

void initializeProjectDsiCDSIMsgChannelThreadCtorStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_projectDsiCDSIMsgChannelThreadCtor, s_projectDsiCDSIMsgChannelThreadCtorName);
    if (int c = g)
        construct(s_projectDsiCDSIMsgChannelThreadExecute, s_projectDsiCDSIMsgChannelThreadExecuteName);
    if (int c = g)
        construct(s_projectDsiCDSIMsgChannelThreadOpenData, s_projectDsiCDSIMsgChannelThreadOpenDataName);
    if (int c = g)
        construct(s_projectDsiCDSIMsgChannelThreadCloseData, s_projectDsiCDSIMsgChannelThreadCloseDataName);
    if (int c = g)
        construct(s_projectDsiCDSIMsgChannelThreadReadData, s_projectDsiCDSIMsgChannelThreadReadDataName);
    if (int c = g)
        construct(s_projectDsiCDSIMsgChannelThreadWriteData, s_projectDsiCDSIMsgChannelThreadWriteDataName);
    if (int c = g)
        construct(s_projectDsiCDSIMsgChannelThreadReadDbg, s_projectDsiCDSIMsgChannelThreadReadDbgName);
    if (int c = g)
        construct(s_projectDsiCDSIMsgChannelThreadWriteDbg, s_projectDsiCDSIMsgChannelThreadWriteDbgName);
    if (int c = g)
        construct(s_projectDsiCDSIMsgChannelThreadPulseHandler, s_projectDsiCDSIMsgChannelThreadPulseHandlerName);
    if (int c = g)
        construct(s_projectDsiCDSIMsgChannelThreadUnblockClient, s_projectDsiCDSIMsgChannelThreadUnblockClientName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_projectDsiCDSIMsgChannelThreadUnblockClient);
    if (int c = g)
        destroy(s_projectDsiCDSIMsgChannelThreadPulseHandler);
    if (int c = g)
        destroy(s_projectDsiCDSIMsgChannelThreadWriteDbg);
    if (int c = g)
        destroy(s_projectDsiCDSIMsgChannelThreadReadDbg);
    if (int c = g)
        destroy(s_projectDsiCDSIMsgChannelThreadWriteData);
    if (int c = g)
        destroy(s_projectDsiCDSIMsgChannelThreadReadData);
    if (int c = g)
        destroy(s_projectDsiCDSIMsgChannelThreadCloseData);
    if (int c = g)
        destroy(s_projectDsiCDSIMsgChannelThreadOpenData);
    if (int c = g)
        destroy(s_projectDsiCDSIMsgChannelThreadExecute);
    if (int c = g)
        destroy(s_projectDsiCDSIMsgChannelThreadCtor);
}

extern CHBTraceInfo s_projectDsiCDSISocketChannelIOStreamRead __asm__("d_09cf6200");
extern const char s_projectDsiCDSISocketChannelIOStreamReadName[] __asm__("s_095d69a0");
extern CHBTraceInfo s_projectDsiCDSISocketChannelIOStreamWrite __asm__("d_09cf61f4");
extern const char s_projectDsiCDSISocketChannelIOStreamWriteName[] __asm__("s_095d69cc");
void initializeProjectDsiCDSISocketChannelIOStreamReadStatics(int initialize, int priority) __asm__("FUN_0870338c");

void initializeProjectDsiCDSISocketChannelIOStreamReadStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_projectDsiCDSISocketChannelIOStreamRead, s_projectDsiCDSISocketChannelIOStreamReadName);
    if (int c = g)
        construct(s_projectDsiCDSISocketChannelIOStreamWrite, s_projectDsiCDSISocketChannelIOStreamWriteName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_projectDsiCDSISocketChannelIOStreamWrite);
    if (int c = g)
        destroy(s_projectDsiCDSISocketChannelIOStreamRead);
}
