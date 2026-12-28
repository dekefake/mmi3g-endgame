/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

struct GRemoteCtrl_TimerDef {
    unsigned int ms;
    void (*cb)(struct GRemoteCtrl *grc);
};

int Timer_Start(void *timer, unsigned short ms) __asm__("FUN_08104e08");
extern const struct GRemoteCtrl_TimerDef AT_respTimeouts[] __asm__("d_083b0b94");

int GRemoteCtrl_TimerStart(struct GRemoteCtrl *grc, unsigned int idx) __asm__("FUN_0811b580");

int GRemoteCtrl_TimerStart(struct GRemoteCtrl *grc, unsigned int idx)
{
    const struct GRemoteCtrl_TimerDef *t = &AT_respTimeouts[idx];

    if (t->ms != 0 && idx < 18)
        Timer_Start(grc->cfg.timer[idx], t->ms);
}
