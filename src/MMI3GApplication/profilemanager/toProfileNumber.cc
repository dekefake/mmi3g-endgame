/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CProfileManagerPresCtrl.h"

unsigned toProfileNumber(unsigned profileId) __asm__("FUN_08890904");
unsigned toProfileNumber(unsigned profileId)
{
    return profileId > 1 ? profileId - 2 : 0;
}
