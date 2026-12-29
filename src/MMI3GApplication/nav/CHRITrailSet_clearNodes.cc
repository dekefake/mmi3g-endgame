/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CHRINode.h"
#include "navTrace.h"

extern const char s_unhandledSelection[] __asm__("s_0941f50c");

int CHRITrailSet::clearNodes(int selection)
{
    int isRemoved = 0;
    if (selection == 9) {
        isRemoved = removeAll();
        if (isRemoved)
            sendChangedState();
    } else {
        navTrace(hriError, s_unhandledSelection, selection);
    }
    return isRemoved;
}

int CHRITrailSet::removeTrailNode(const CHRISegmentId &id)
{
    int isRemoved = 0;
    unsigned index = 0;
    CHRINodeTrail *trail = findTrail(id, &index);
    if (trail && trail->removeTrail()) {
        m_trails.remove(index);
        isRemoved = 1;
    }
    return isRemoved;
}
