/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

struct Timer {
    unsigned int start;
    unsigned int duration;
    int running;
};

struct ATTimer {
    unsigned int timeout;
    void (*fn)(struct GRemoteCtrl *grc);
};

int Timer_Running(struct Timer *timer) __asm__("FUN_08104e80");
extern struct ATTimer AT_respTimeouts[] __asm__("d_083b0b94");

void AT_CheckTimers(struct GRemoteCtrl *grc) __asm__("FUN_08119384");

void AT_CheckTimers(struct GRemoteCtrl *grc)
{
    unsigned int i;

    for (i = 0; i < 18; i++) {
        struct ATTimer *t = AT_respTimeouts + i;

        if (t->timeout != 0 && Timer_Running((struct Timer *)((char *)grc + 48) + i) == 0 && t->fn != 0)
            t->fn(grc);
    }
}
