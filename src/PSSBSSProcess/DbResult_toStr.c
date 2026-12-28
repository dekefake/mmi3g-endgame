/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

int DataBase_enumToStr(int v, const char **out, const struct enumtab *t) __asm__("FUN_080c1880");
int DbResult_toStr(int v, const char **out) __asm__("FUN_080c18bc");

const struct enumtab dbResultTab[] __asm__("d_082e3938") = {
    { 0, "DB_RESULT_TIMEOUT" },
    { 1, "DB_RESULT_OK" },
    { 2, "DB_RESULT_NOT_SUPPORTED" },
    { 3, "DB_RESULT_NOT_ALLOWED" },
    { 4, "DB_RESULT_PARAMETER_ERROR" },
    { 5, "DB_RESULT_SYSTEM_ERROR" },
    { 6, "DB_RESULT_ABORTED" },
    { -1 },
};

int DbResult_toStr(int v, const char **out)
{
    return DataBase_enumToStr(v, out, dbResultTab);
}
