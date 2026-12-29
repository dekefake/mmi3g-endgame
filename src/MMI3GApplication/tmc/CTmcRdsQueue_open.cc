/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memset=0x0804b7cc */
#include "CTmcRdsDriver.h"

extern "C" void *memset(void *dst, int value, unsigned size);

extern const char textMost[] __asm__("s_09431e28");

int CTmcRdsQueue::open(void *channel, const char *name, int count)
{
    const char *result2;
    int result = -1;
    if (this != 0) {
        memset(this, 0, 20);
        m_channel = channel;
        result2 = name;
        if (!name)
            result2 = textMost;
        m_name = result2;
        m_count = count;
        m_free = count;
        result = 0;
    }
    return result;
}
