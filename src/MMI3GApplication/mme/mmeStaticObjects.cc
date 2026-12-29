/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBTraceInfo gMmePlaybackSkipFSMEntryExitTrace __asm__("d_09cdb3f0");
extern const char gMmePlaybackSkipFSMEntryExitTraceName[] __asm__("s_09505b28");
extern CHBTraceInfo gMmePlaybackSkipFSMTriggerTrace __asm__("d_09cdb3e4");
extern const char gMmePlaybackSkipFSMTriggerTraceName[] __asm__("s_09505b68");
void initializeGMmePlaybackSkipFSMStatics(int initialize, int priority) __asm__("FUN_08402db0");

void initializeGMmePlaybackSkipFSMStatics(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(gMmePlaybackSkipFSMEntryExitTrace, gMmePlaybackSkipFSMEntryExitTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gMmePlaybackSkipFSMTriggerTrace, gMmePlaybackSkipFSMTriggerTraceName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gMmePlaybackSkipFSMTriggerTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gMmePlaybackSkipFSMEntryExitTrace);
}
