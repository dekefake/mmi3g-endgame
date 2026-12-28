/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-optimize-sibling-calls */
#include "sppch.h"

int obex_linkSniff(struct obex_link *l) __asm__("FUN_081e7ee4");

int sppch_sniff(unsigned char idx) __asm__("FUN_081e8558");

struct obex_mgr obex_mgr __asm__("d_083d545c");

struct sppch sppch __asm__("d_083d54bc");

int sppch_sniff(unsigned char idx)
{
    if (idx > 1)
        return 18;
    if (sppch.ch[idx].f5 == 17)
        return 0;
    return obex_linkSniff(&sppch.ch[idx].link);
}
