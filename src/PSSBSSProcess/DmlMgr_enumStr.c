/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

int DmlMgr_enumFromStr(const char *s, int *out, const struct enumtab *t) __asm__("FUN_0804b950");

int Result_fromStr(const char *s, int *out) __asm__("FUN_0804b9b0");

const struct enumtab resultTab[] __asm__("d_08240954") = {
    { 0, "RESULT_OK" },
    { 1, "RESULT_TIMEOUT" },
    { 2, "RESULT_NOT_SUPPORTED" },
    { 3, "RESULT_NOT_ALLOWED" },
    { 4, "RESULT_PARAMETER_ERROR" },
    { 5, "RESULT_SYSTEM_ERROR" },
    { 6, "RESULT_ABORTED" },
    { -1 },
};

int Result_fromStr(const char *s, int *out)
{
    return DmlMgr_enumFromStr(s, out, resultTab);
}
