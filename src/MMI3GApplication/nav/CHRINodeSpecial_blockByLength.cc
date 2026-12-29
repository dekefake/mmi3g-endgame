/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHRINode.h"

CHRIBlockedRoute *newBlockedRoute(CHRINodeSpecial *nodes) __asm__("FUN_08217190");

static inline int canBlock(const CHRIBlockedRoute *route, int length)
{
    return route && length > 0;
}

CHRIBlockedRoute *CHRINodeSpecial::blockByLength(int flags, CHRINodeWithWay *node, int length)
{
    CHRIBlockedRoute *route = newBlockedRoute(this);
    if (canBlock(route, length)) {
        if (route->blockByLength(flags, node, length))
            return route;
    }
    return 0;
}
