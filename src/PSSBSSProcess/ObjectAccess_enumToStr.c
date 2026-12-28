/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

int ObjectAccess_enumToStr(int v, const char **out, const struct enumtab *t) __asm__("FUN_080c0b8c");
int OAResult_toStr(int v, const char **out) __asm__("FUN_080c0bc4");
int OAState_toStr(int v, const char **out) __asm__("FUN_080c0be0");

const struct enumtab oaStateTab[] __asm__("d_082e22e8") = {
    { 0, "OA_STATE_NOT_REDAY" },
    { 1, "OA_STATE_READY" },
    { -1 },
};

const struct enumtab oaResultTab[] __asm__("d_082e2300") = {
    { 0, "OA_RESULT_TIMEOUT" },
    { 1, "OA_RESULT_OK" },
    { 2, "OA_RESULT_NOT_SUPPORTED" },
    { 3, "OA_RESULT_NOT_ALLOWED" },
    { 4, "OA_RESULT_PARAMETER_ERROR" },
    { 5, "OA_RESULT_OPEN_ERROR" },
    { 6, "OA_RESULT_MEMORY_ERROR" },
    { 7, "OA_RESULT_SYSTEM_ERROR" },
    { 8, "OA_RESULT_EXECUTE_ERROR" },
    { 9, "OA_RESULT_DATABASE_INCOMPATIBLE" },
    { 10, "OA_RESULT_RECORD_NOT_FOUND" },
    { 11, "OA_RESULT_ABORTED" },
    { 12, "OA_RESULT_INCOMPLETE" },
    { 13, "OA_RESULT_NOT_OPENED" },
    { 14, "OA_RESULT_ALREADY_OPENED" },
    { -1 },
};

int ObjectAccess_enumToStr(int v, const char **out, const struct enumtab *t)
{
    int ret = 1;
    int i;

    if (out != 0) {
        if (t != 0) {
            i = 0;
            while (t[i].name != 0 && ret == 1) {
                if (v == t[i].val) {
                    *out = t[i].name;
                    ret = 0;
                } else
                    i++;
            }
        }
    }
    return ret;
}

int OAResult_toStr(int v, const char **out)
{
    return ObjectAccess_enumToStr(v, out, oaResultTab);
}

int OAState_toStr(int v, const char **out)
{
    return ObjectAccess_enumToStr(v, out, oaStateTab);
}
