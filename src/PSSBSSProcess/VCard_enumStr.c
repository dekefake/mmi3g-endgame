/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

int VCard_enumFromStr(const char *s, int *out, const struct enumtab *t) __asm__("FUN_0804fd20");
int VCard_enumToStr(int v, const char **out, const struct enumtab *t) __asm__("FUN_0804fd80");

int VcardResult_toStr(int v, const char **out) __asm__("FUN_0804fdb8");
int BssOpp_fromStr(const char *s, int *out) __asm__("FUN_0804fdd4");
int DaResult_fromStr(const char *s, int *out) __asm__("FUN_0804fdf0");
int VcardRecvStatus_toStr(int v, const char **out) __asm__("FUN_0804fe0c");
int VcardObjectType_toStr(int v, const char **out) __asm__("FUN_0804fe28");
int VcardRecvAccept_fromStr(const char *s, int *out) __asm__("FUN_0804fe44");
int Codec_fromStr(const char *s, int *out) __asm__("FUN_0804fe60");
int VcardRecvMore_toStr(int v, const char **out) __asm__("FUN_0804fe7c");
int BssOppPullcompleteStatus_fromStr(const char *s, int *out) __asm__("FUN_0804fe98");
int BssOppPullcompleteStatus_toStr(int v, const char **out) __asm__("FUN_0804feb4");
int EvStatus_fromStr(const char *s, int *out) __asm__("FUN_0804fed0");
int EvStatus_toStr(int v, const char **out) __asm__("FUN_0804feec");
int ReadError_fromStr(const char *s, int *out) __asm__("FUN_0804ff08");
int BssOppclient_fromStr(const char *s, int *out) __asm__("FUN_0804ff24");
int WriteError_fromStr(const char *s, int *out) __asm__("FUN_0804ff40");

const struct enumtab writeErrorTab[] __asm__("d_08247820") = {
    { 0, "WRITE_ERROR_NONE" },
    { 1, "WRITE_ERROR_TIMEOUT" },
    { 2, "WRITE_ERROR_DEFAULT" },
    { 3, "WRITE_ERROR_ABORTED" },
    { -1 },
};

const struct enumtab bssOppclientTab[] __asm__("d_08247848") = {
    { 0, "BSS_OPPCLIENT_OK" },
    { 1, "BSS_OPPCLIENT_ERROR_DEFAULT" },
    { 2, "BSS_OPPCLIENT_ERROR_ABORTED" },
    { 3, "BSS_OPPCLIENT_ERROR_NO_FREE_INSTANCE" },
    { -1 },
};

const struct enumtab readErrorTab[] __asm__("d_08247870") = {
    { 0, "READ_ERROR_NONE" },
    { 1, "READ_ERROR_TIMEOUT" },
    { 2, "READ_ERROR_DEFAULT" },
    { -1 },
};

const struct enumtab evStatusTab[] __asm__("d_08247890") = {
    { 0, "EV_STATUS_FIRST" },
    { 1, "EV_STATUS_NEXT" },
    { 2, "EV_STATUS_LAST" },
    { -1 },
};

const struct enumtab bssOppPullcompleteStatusTab[] __asm__("d_082478b0") = {
    { 0, "BSS_OPP_PULLCOMPLETE_STATUS_ABORTED" },
    { 1, "BSS_OPP_PULLCOMPLETE_STATUS_OK" },
    { -1 },
};

const struct enumtab vcardRecvMoreTab[] __asm__("d_082478c8") = {
    { 0, "VCARD_RECV_MORE_OFF" },
    { 1, "VCARD_RECV_MORE_ON" },
    { -1 },
};

const struct enumtab codecTab[] __asm__("d_082478e0") = {
    { 0, "CODEC_NONE" },
    { 1, "CODEC_HEX" },
    { -1 },
};

const struct enumtab vcardRecvAcceptTab[] __asm__("d_082478f8") = {
    { 0, "VCARD_RECV_ACCEPT_FALSE" },
    { 1, "VCARD_RECV_ACCEPT_TRUE" },
    { -1 },
};

const struct enumtab vcardObjectTypeTab[] __asm__("d_08247910") = {
    { 0, "VCARD_OBJECT_TYPE_UNKNOWN" },
    { 1, "VCARD_OBJECT_TYPE_VCARD" },
    { -1 },
};

const struct enumtab vcardRecvStatusTab[] __asm__("d_08247928") = {
    { 0, "VCARD_RECV_STATUS_IDLE" },
    { 1, "VCARD_RECV_STATUS_INCOMING_DATA" },
    { 2, "VCARD_RECV_STATUS_DATA_AVAILABLE" },
    { -1 },
};

const struct enumtab daResultTab[] __asm__("d_08247948") = {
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

const struct enumtab bssOppTab[] __asm__("d_08247990") = {
    { 0, "BSS_OPP_OK" },
    { 1, "BSS_OPP_ERROR_DEFAULT" },
    { -1 },
};

const struct enumtab vcardResultTab[] __asm__("d_082479a8") = {
    { 0, "VCARD_RESULT_TIMEOUT" },
    { 1, "VCARD_RESULT_OK" },
    { 2, "VCARD_RESULT_NOT_SUPPORTED" },
    { 3, "VCARD_RESULT_NOT_ALLOWED" },
    { 4, "VCARD_RESULT_PARAMETER_ERROR" },
    { 5, "VCARD_RESULT_SYSTEM_ERROR" },
    { 6, "VCARD_RESULT_ABORTED" },
    { -1 },
};

int VcardResult_toStr(int v, const char **out)
{
    return VCard_enumToStr(v, out, vcardResultTab);
}

int BssOpp_fromStr(const char *s, int *out)
{
    return VCard_enumFromStr(s, out, bssOppTab);
}

int DaResult_fromStr(const char *s, int *out)
{
    return VCard_enumFromStr(s, out, daResultTab);
}

int VcardRecvStatus_toStr(int v, const char **out)
{
    return VCard_enumToStr(v, out, vcardRecvStatusTab);
}

int VcardObjectType_toStr(int v, const char **out)
{
    return VCard_enumToStr(v, out, vcardObjectTypeTab);
}

int VcardRecvAccept_fromStr(const char *s, int *out)
{
    return VCard_enumFromStr(s, out, vcardRecvAcceptTab);
}

int Codec_fromStr(const char *s, int *out)
{
    return VCard_enumFromStr(s, out, codecTab);
}

int VcardRecvMore_toStr(int v, const char **out)
{
    return VCard_enumToStr(v, out, vcardRecvMoreTab);
}

int BssOppPullcompleteStatus_fromStr(const char *s, int *out)
{
    return VCard_enumFromStr(s, out, bssOppPullcompleteStatusTab);
}

int BssOppPullcompleteStatus_toStr(int v, const char **out)
{
    return VCard_enumToStr(v, out, bssOppPullcompleteStatusTab);
}

int EvStatus_fromStr(const char *s, int *out)
{
    return VCard_enumFromStr(s, out, evStatusTab);
}

int EvStatus_toStr(int v, const char **out)
{
    return VCard_enumToStr(v, out, evStatusTab);
}

int ReadError_fromStr(const char *s, int *out)
{
    return VCard_enumFromStr(s, out, readErrorTab);
}

int BssOppclient_fromStr(const char *s, int *out)
{
    return VCard_enumFromStr(s, out, bssOppclientTab);
}

int WriteError_fromStr(const char *s, int *out)
{
    return VCard_enumFromStr(s, out, writeErrorTab);
}
