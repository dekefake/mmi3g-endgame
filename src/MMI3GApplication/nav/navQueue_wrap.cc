/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "navDataQueue.h"

void navQueue_wrap(SNavDataQueue *queue) __asm__("FUN_081fbd84");
void navQueue_wrap(SNavDataQueue *queue)
{
    if (queue) {
        if (queue->m_writeOffset + 4 <= queue->m_size)
            navQueue_writeSize(queue, 0);
        queue->m_writeOffset = 0;
    }
}
