/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern const CInterfaceVersion gDefaultInterfaceVersion __asm__("d_09a6b5e8");
extern CInterfaceVersion obj1Version19 __asm__("d_09cdffc4");
extern CHBTraceInfo waveplayerGenericStateEngineBaseTrace __asm__("d_09cdffb8");
extern const char waveplayerGenericStateEngineBaseName[] __asm__("s_0955a724");

void initializeWaveplayerGenericStateEngineBase(int initialize, int priority) __asm__("FUN_085515f0");

void initializeWaveplayerGenericStateEngineBase(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(obj1Version19, gDefaultInterfaceVersion);
    if (int now = priority == 0xffff && initialize == 1)
        construct(waveplayerGenericStateEngineBaseTrace, waveplayerGenericStateEngineBaseName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(waveplayerGenericStateEngineBaseTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(obj1Version19);
}
