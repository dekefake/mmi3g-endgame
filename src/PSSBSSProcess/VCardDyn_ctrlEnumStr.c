/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

int VCardDyn_enumFromStr(const char *s, int *out, const struct enumtab *t) __asm__("FUN_080a06ec");
int VCardDyn_enumToStr(int v, const char **out, const struct enumtab *t) __asm__("FUN_080a074c");

int XonXoff_toStr(int v, const char **out) __asm__("FUN_080a0ac4");
int PhoneCtrl_fromStr(const char *s, int *out) __asm__("FUN_080a0ae0");

const struct enumtab phoneCtrlTab[] __asm__("d_082bc75c") = {
    { 0, "PHONE_CTRL_TIMEOUT" },
    { 1, "PHONE_CTRL_OK" },
    { 2, "PHONE_CTRL_ERROR" },
    { 3, "PHONE_CTRL_PARAMETER_ERROR" },
    { 4, "PHONE_CTRL_ABORTED" },
    { -1 },
};

const struct enumtab xonXoffTab[] __asm__("d_082bc78c") = {
    { 0, "XOFF" },
    { 1, "XON" },
    { -1 },
};

int XonXoff_toStr(int v, const char **out)
{
    return VCardDyn_enumToStr(v, out, xonXoffTab);
}

int PhoneCtrl_fromStr(const char *s, int *out)
{
    return VCardDyn_enumFromStr(s, out, phoneCtrlTab);
}
