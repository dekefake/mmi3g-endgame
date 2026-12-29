/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "btpc.h"

int btpc_listen(struct btpc *p) __asm__("FUN_0820d8c4");

int btpc_refs __asm__("d_083b70e8") = 0;

static inline void btpc_sdpInit(unsigned char ch)
{
    btpc_sdpRec.nattr = 3;
    btpc_sdpRec.attrs = btpc_sdpAttrs;
    btpc_sdpRec.f10 = 0;
    btpc_sdpChannel = ch;
}

int btpc_listen(struct btpc *p)
{
    int ret = 0;

    if (p == 0)
        return 3;
    if (p->state != 0 || btport_listen(p->port, &btpc_flag) != 0)
        ret = 5;
    else {
        if (++btpc_refs == 1) {
            btpc_sdpInit(btpc_flag);
            if (sppch_sdpAdd(&btpc_sdpRec) != 0)
                ret = 5;
        }
        p->state = 1;
    }
    return ret;
}
