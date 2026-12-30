/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBEventC1Eii=0x08084800 memcpy=0x08049910 */
#include "CHBThread.h"

inline int initialCount(int signalled)
{
    if (signalled != 0)
        return 1;
    return 0;
}

CHBEvent::CHBEvent(int signalled, int shared)
{
    create(initialCount(signalled), 1, shared);
}

void CHBCleanupStack::runAll()
{
    unsigned count = m_count;
    for (unsigned i = 0; i < count; i++) {
        top()();
        pop();
    }
}
