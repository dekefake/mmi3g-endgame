/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CHRINode.h"

int setOption(int number, int option) __asm__("FUN_08ecc9e0");

int CHRIBlockedRoute::unblock()
{
    if (setOption(m_way.number(), 0))
        return 0;
    sendChangedState();
    return 1;
}
