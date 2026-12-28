/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "audiopp.h"

int AudioPP_logic_SetParam(int id, const char *str)
{
    int ret = 0;
    struct audiopp_param *param;
    unsigned value;
    unsigned max;
    unsigned i;

    if (audiopp_logic.opened == 0) {
        ret = 1;
    } else if (audiopp_logic.busy != 0) {
        ret = 3;
    } else if ((param = audiopp_findParam(id)) == 0) {
        ret = 4;
    } else {
        max = 0;
        if (StarRec_PAL_sscanf(str, "0x%X", &value) != 1) {
            ret = 4;
        } else {
            for (i = 0; i < param->bytes; i++)
                max |= 0xff << (i * 8);
            if (value > max)
                ret = 4;
            else if (param->request(cvc_handle) != 2)
                ret = 1;
            else {
                audiopp_logic.busy = 2;
                audiopp_logic.param = param;
                audiopp_logic.value = value;
            }
        }
    }
    return ret;
}
