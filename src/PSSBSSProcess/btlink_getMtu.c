/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "btlink.h"

unsigned short btlink_getMtu(void) __asm__("FUN_081d5398");

unsigned short btlink_mtu __asm__("d_083b6690") = 7;

unsigned short btlink_getMtu(void)
{
    return btlink_mtu;
}
