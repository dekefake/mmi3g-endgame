/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "mhp.h"
#include "HBNal.h"

int mhpTransmitDelay(word count, MhpTransmit *transmit) __asm__("FUN_093c97d0");
int mhpTransmitDelay(word count, MhpTransmit *transmit)
{
    netServiceStartMhpTxDelayTimer((unsigned short)count * 3);
    return 0;
}
