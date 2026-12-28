/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

int VCardDyn_enumFromStr(const char *s, int *out, const struct enumtab *t) __asm__("FUN_080a06ec");
int VCardDyn_enumToStr(int v, const char **out, const struct enumtab *t) __asm__("FUN_080a074c");

int VcardResult_toStr(int v, const char **out) __asm__("FUN_080a0784");
int BssOppserver_fromStr(const char *s, int *out) __asm__("FUN_080a07a0");
int DaResult_fromStr(const char *s, int *out) __asm__("FUN_080a07bc");
int BssOppPullcompleteStatus_fromStr(const char *s, int *out) __asm__("FUN_080a07d8");
int BssOppPullcompleteStatus_toStr(int v, const char **out) __asm__("FUN_080a07f4");
int VcardImport_toStr(int v, const char **out) __asm__("FUN_080a0810");
int AdrType_fromStr(const char *s, int *out) __asm__("FUN_080a082c");
int AdrType_toStr(int v, const char **out) __asm__("FUN_080a0860");

const struct enumtab adrTypeTab[] __asm__("d_082bc90c") = {
    { 0, "" },
    { 1, "DOM" },
    { 32, "WORK" },
    { 16, "HOME" },
    { 2, "INTL" },
    { 4, "POSTAL" },
    { 8, "PARCEL" },
    { -1 },
};

const struct enumtab vcardImportTab[] __asm__("d_082bc94c") = {
    { 0, "VCARD_IMPORT_COMPLETE" },
    { 1, "VCARD_IMPORT_INCOMPLETE" },
    { 2, "VCARD_IMPORT_ABORTED" },
    { -1 },
};

const struct enumtab bssOppPullcompleteStatusTab[] __asm__("d_082bc96c") = {
    { 0, "BSS_OPP_PULLCOMPLETE_STATUS_ABORTED" },
    { 1, "BSS_OPP_PULLCOMPLETE_STATUS_OK" },
    { -1 },
};

const struct enumtab daResultTab[] __asm__("d_082bc984") = {
    { 0, "DA_RESULT_OK" },
    { 1, "DA_RESULT_TIMEOUT" },
    { 2, "DA_RESULT_NOT_SUPPORTED" },
    { 3, "DA_RESULT_NOT_ALLOWED" },
    { 4, "DA_RESULT_PARAMETER_ERROR" },
    { 5, "DA_RESULT_SYSTEM_ERROR" },
    { 6, "DA_RESULT_NOT_OPEN" },
    { 7, "DA_RESULT_ABORTED" },
    { -1 },
};

const struct enumtab bssOppserverTab[] __asm__("d_082bc9cc") = {
    { 0, "BSS_OPPSERVER_OK" },
    { 1, "BSS_OPPSERVER_ERROR_TIMEOUT" },
    { 2, "BSS_OPPSERVER_ERROR_DEFAULT" },
    { -1 },
};

const struct enumtab vcardResultTab[] __asm__("d_082bc9ec") = {
    { 0, "VCARD_RESULT_TIMEOUT" },
    { 1, "VCARD_RESULT_OK" },
    { 2, "VCARD_RESULT_NOT_SUPPORTED" },
    { 3, "VCARD_RESULT_NOT_ALLOWED" },
    { 4, "VCARD_RESULT_PARAMETER_ERROR" },
    { 5, "VCARD_RESULT_SYSTEM_ERROR" },
    { 6, "VCARD_RESULT_ABORTED" },
    { 8, "VCARD_RESULT_INCOMPLETE" },
    { -1 },
};

int VcardResult_toStr(int v, const char **out)
{
    return VCardDyn_enumToStr(v, out, vcardResultTab);
}

int BssOppserver_fromStr(const char *s, int *out)
{
    return VCardDyn_enumFromStr(s, out, bssOppserverTab);
}

int DaResult_fromStr(const char *s, int *out)
{
    return VCardDyn_enumFromStr(s, out, daResultTab);
}

int BssOppPullcompleteStatus_fromStr(const char *s, int *out)
{
    return VCardDyn_enumFromStr(s, out, bssOppPullcompleteStatusTab);
}

int BssOppPullcompleteStatus_toStr(int v, const char **out)
{
    return VCardDyn_enumToStr(v, out, bssOppPullcompleteStatusTab);
}

int VcardImport_toStr(int v, const char **out)
{
    return VCardDyn_enumToStr(v, out, vcardImportTab);
}

int AdrType_fromStr(const char *s, int *out)
{
    int ret = VCardDyn_enumFromStr(s, out, adrTypeTab);

    if (ret != 0) {
        if (out != 0) {
            *out = 0;
            ret = 0;
        } else
            ret = 1;
    }
    return ret;
}

int AdrType_toStr(int v, const char **out)
{
    return VCardDyn_enumToStr(v, out, adrTypeTab);
}
