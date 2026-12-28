/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "audiopp.h"

void *cvc_handle __asm__("d_083b8654");

struct audiopp_sink audiopp_sink __asm__("d_083b8658");

int audiopp_terminateCall(struct audiopp *inst, unsigned slot, const char *ident, const char *value)
{
    if (inst == 0)
        return 1;
    if (inst->pending[slot] == 0)
        return 1;
    audiopp_sendGCFResp(inst->module, inst->pending[slot], ident, value);
    inst->pending[slot] = 0;
    return 0;
}
