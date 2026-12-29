/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CInterfaceVersion obj1Version __asm__("d_09cdfeb6");
extern const CInterfaceVersion gDefaultInterfaceVersion __asm__("d_09a6b5e8");
extern CInterfaceVersion obj1Version2 __asm__("d_09cdff12");
extern CInterfaceVersion obj1Version3 __asm__("d_09cdffca");

extern CInterfaceVersion obj1Version7 __asm__("d_09cdfeb0");
extern CHBTraceInfo cGWavePlayerSyncSourceDevImplCGWavePlayerSyncSouTrace __asm__("d_09cdfea4");
extern const char cGWavePlayerSyncSourceDevImplCGWavePlayerSyncSouName[] __asm__("s_0955704c");

extern CInterfaceVersion obj1Version10 __asm__("d_09cdff0c");
extern CHBTraceInfo waveplayerGenericCHBGWavePlayerCHBGWavePlayerTrace __asm__("d_09cdff00");
extern const char waveplayerGenericCHBGWavePlayerCHBGWavePlayerName[] __asm__("s_09559020");
extern CHBTraceInfo waveplayerGenericCHBGWavePlayerFileioTrace __asm__("d_09cdfef4");
extern const char waveplayerGenericCHBGWavePlayerFileioName[] __asm__("s_09559064");
extern CHBTraceInfo waveplayerGenericCHBGWavePlayerDataioTrace __asm__("d_09cdfee8");
extern const char waveplayerGenericCHBGWavePlayerDataioName[] __asm__("s_095590a0");
extern CHBTraceInfo waveplayerGenericCHBGWavePlayerAudioioTrace __asm__("d_09cdfedc");
extern const char waveplayerGenericCHBGWavePlayerAudioioName[] __asm__("s_095590dc");

void initializeModule1(int initialize, int priority) __asm__("FUN_0854b438");
void initializeModule2(int initialize, int priority) __asm__("FUN_0854eb58");
void initializeModule3(int initialize, int priority) __asm__("FUN_08551778");

void initializeCGWavePlayerSyncSourceDevImplCGWavePlayerSyncSou(int initialize, int priority) __asm__("FUN_0854b2f4");

void initializeWaveplayerGenericCHBGWavePlayerCHBGWavePlayer(int initialize, int priority) __asm__("FUN_0854e8d4");

void initializeModule1(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(obj1Version, gDefaultInterfaceVersion);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(obj1Version);
}

void initializeModule2(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(obj1Version2, gDefaultInterfaceVersion);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(obj1Version2);
}

void initializeModule3(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(obj1Version3, gDefaultInterfaceVersion);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(obj1Version3);
}

void initializeCGWavePlayerSyncSourceDevImplCGWavePlayerSyncSou(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(obj1Version7, gDefaultInterfaceVersion);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cGWavePlayerSyncSourceDevImplCGWavePlayerSyncSouTrace, cGWavePlayerSyncSourceDevImplCGWavePlayerSyncSouName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cGWavePlayerSyncSourceDevImplCGWavePlayerSyncSouTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(obj1Version7);
}

void initializeWaveplayerGenericCHBGWavePlayerCHBGWavePlayer(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(obj1Version10, gDefaultInterfaceVersion);
    if (int now = priority == 0xffff && initialize == 1)
        construct(waveplayerGenericCHBGWavePlayerCHBGWavePlayerTrace, waveplayerGenericCHBGWavePlayerCHBGWavePlayerName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(waveplayerGenericCHBGWavePlayerFileioTrace, waveplayerGenericCHBGWavePlayerFileioName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(waveplayerGenericCHBGWavePlayerDataioTrace, waveplayerGenericCHBGWavePlayerDataioName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(waveplayerGenericCHBGWavePlayerAudioioTrace, waveplayerGenericCHBGWavePlayerAudioioName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(waveplayerGenericCHBGWavePlayerAudioioTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(waveplayerGenericCHBGWavePlayerDataioTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(waveplayerGenericCHBGWavePlayerFileioTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(waveplayerGenericCHBGWavePlayerCHBGWavePlayerTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(obj1Version10);
}
