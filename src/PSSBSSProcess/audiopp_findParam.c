/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "audiopp.h"

void cvc_loadDefaultParams() __asm__("FUN_08200940");
void cvc_loadParams() __asm__("FUN_0820099c");

const struct audiopp_param audiopp_params[] __asm__("d_083858d8") = {
    { 0, 3, { 18, 23, 22 }, cvc_loadDefaultParams, cvc_loadParams },
    { 1, 3, { 24, 29, 28 }, cvc_loadDefaultParams, cvc_loadParams },
    { 2, 3, { 25, 27, 26 }, cvc_loadDefaultParams, cvc_loadParams },
    { 3, 3, { 12, 17, 16 }, cvc_loadDefaultParams, cvc_loadParams },
    { 4, 3, { 67, 69, 68 }, cvc_loadDefaultParams, cvc_loadParams },
    { 5, 3, { 84, 89, 88 }, cvc_loadDefaultParams, cvc_loadParams },
    { 6, 3, { 1, 3, 2 }, cvc_loadDefaultParams, cvc_loadParams },
    { 7, 2, { 113, 112 }, cvc_loadDefaultParams, cvc_loadParams },
    { 8, 3, { 90, 95, 94 }, cvc_loadDefaultParams, cvc_loadParams },
};

struct audiopp_param *audiopp_findParam(int id)
{
    unsigned i;

    for (i = 0; i < 9; i++)
        if (id == audiopp_params[i].id)
            return &audiopp_params[i];
    return 0;
}
