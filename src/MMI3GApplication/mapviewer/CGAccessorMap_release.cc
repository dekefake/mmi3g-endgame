/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CGAccessorMapEventC1EP13CGAccessorMapiiP14CGSoarAccessor=0x09357414 */
#include "CGAccessorMap.h"

void CGAccessorMap::release(CGSoarAccessor *accessor)
{
    CGAccessorMapEvent cGAccessorMapEvent(this, 1, 512, accessor);
    cGAccessorMapEvent.send();
}
