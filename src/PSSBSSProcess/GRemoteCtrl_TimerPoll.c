/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

struct GRemoteCtrl_TimerDef {
    unsigned int ms;
    void (*cb)(struct GRemoteCtrl *grc);
};

int GRemoteCtrl_TimerStart(struct GRemoteCtrl *grc, unsigned int idx) __asm__("FUN_0811b580");
extern const struct GRemoteCtrl_TimerDef AT_respTimeouts[] __asm__("d_083b0b94");

void GRemoteCtrl_TimerPoll(struct GRemoteCtrl *grc) __asm__("FUN_0811b610");

void GRemoteCtrl_TimerPoll(struct GRemoteCtrl *grc)
{
    unsigned int i;

    for (i = 0; i < 18; i++)
        if (AT_respTimeouts[i].ms == 0)
            AT_respTimeouts[i].cb(grc);
    GRemoteCtrl_TimerStart(grc, 0);
}
