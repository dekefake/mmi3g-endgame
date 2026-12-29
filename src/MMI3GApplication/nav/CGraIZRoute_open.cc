/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memcpy=0x08049910 */
#include "CGraIZExpander.h"
#include "navDataQueue.h"

struct SKdvState {
    int m_0[7293];
    CGraIZRoute m_route;
};

extern SKdvState *currentKdvState __asm__("d_09a5bfa0");
SKdvState *openKdvState() __asm__("FUN_08ed5c9c");
extern SMuxSync routeMutex __asm__("d_09d2976c");

void CGraIZRoute::open()
{
    SKdvState *state = currentKdvState;
    if (!state)
        state = openKdvState();
    muxLock(&routeMutex, -1);
    *this = state->m_route;
    muxUnlock(&routeMutex);
}
