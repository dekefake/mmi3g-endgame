/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
extern const char rps_off[], rps_on[];
#include "dsr.h"

struct DsrSwitch DsrParam_ParseSwitch(const char *text) __asm__("FUN_080aa3c4");

struct DsrSwitch DsrParam_ParseSwitch(const char *text)
{
    struct DsrSwitch ret;

    ret.value = 2;
    ret.valid = 1;
    if (StarRec_PAL_strcmp(text, rps_on) == 0) {
        ret.value = 1;
        return ret;
    }
    if (StarRec_PAL_strcmp(text, rps_off) == 0) {
        ret.value = 0;
        return ret;
    }
    if (StarRec_PAL_strcmp(text, "default") == 0) {
        ret.value = 2;
        return ret;
    }
    ret.valid = 0;
    return ret;
}
