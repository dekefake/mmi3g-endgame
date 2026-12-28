/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

int DataAccess_enumFromStr(const char *s, int *out, const struct enumtab *t) __asm__("FUN_08062750");
extern const struct enumtab vCardParamTab[] __asm__("d_082650b8");
extern const struct enumtab vCardPropertyTab[] __asm__("d_08265300");
extern const struct enumtab vCardTokenTab[] __asm__("d_08265450");
extern const struct enumtab bssOppclientTab[] __asm__("d_08265598");

int PbapFormat_fromStr(const char *s, int *out) __asm__("FUN_080627b0");
int VCardParam_fromStr(const char *s, int *out) __asm__("FUN_080627cc");
int VCardProperty_fromStr(const char *s, int *out) __asm__("FUN_080627e8");
int VCardToken_fromStr(const char *s, int *out) __asm__("FUN_08062804");
int EntryType_fromStr(const char *s, int *out) __asm__("FUN_08062820");
int BssPbap_fromStr(const char *s, int *out) __asm__("FUN_0806283c");
int XonXoff_fromStr(const char *s, int *out) __asm__("FUN_08062858");
int BssOppclient_fromStr(const char *s, int *out) __asm__("FUN_08062874");
int BssOppPullcompleteStatus_fromStr(const char *s, int *out) __asm__("FUN_08062890");
int BssPbftp_fromStr(const char *s, int *out) __asm__("FUN_080628ac");
int BssIrmc_fromStr(const char *s, int *out) __asm__("FUN_080628c8");
int ReadError_fromStr(const char *s, int *out) __asm__("FUN_080628e4");
int WriteError_fromStr(const char *s, int *out) __asm__("FUN_08062900");
int DaBtservice_fromStr(const char *s, int *out) __asm__("FUN_0806291c");
int PbType_fromStr(const char *s, int *out) __asm__("FUN_08062938");

const struct enumtab pbapFormatTab[] __asm__("d_08265098") = {
    { 0, "PBAP_FORMAT_NONE" },
    { 1, "PBAP_FORMAT_21" },
    { 2, "PBAP_FORMAT_30" },
    { -1 },
};

const struct enumtab entryTypeTab[] __asm__("d_08265478") = {
    { 0, "Phonebook.Entry" },
    { 1, "DeviceData.Entry" },
    { -1 },
};

const struct enumtab bssPbapTab[] __asm__("d_08265490") = {
    { 0, "BSS_PBAP_OK" },
    { 1, "BSS_PBAP_ERROR_BAD_REQUEST" },
    { 2, "BSS_PBAP_ERROR_FORBIDDEN" },
    { 3, "BSS_PBAP_ERROR_SERVICE_UNAVAILABLE" },
    { 4, "BSS_PBAP_ERROR_DATABASE_LOCKED" },
    { 5, "BSS_PBAP_ERROR_UNAUTHORIZED" },
    { 6, "BSS_PBAP_ERROR_NOT_FOUND" },
    { 7, "BSS_PBAP_ERROR_NOT_ACCEPTABLE" },
    { 8, "BSS_PBAP_ERROR_PRECONDITION_FAILED" },
    { 9, "BSS_PBAP_ERROR_NOT_IMPLEMENTED" },
    { 10, "BSS_PBAP_ERROR_LINK_DISCONNECTED" },
    { 11, "BSS_PBAP_ERROR_ABORTED" },
    { 12, "BSS_PBAP_ERROR_TIMEOUT" },
    { 13, "BSS_PBAP_ERROR_NO_FREE_INSTANCE" },
    { 14, "BSS_PBAP_ERROR_NO_SLC" },
    { 15, "BSS_PBAP_ERROR_DEFAULT" },
    { -1 },
};

const struct enumtab xonXoffTab[] __asm__("d_08265530") = {
    { 0, "XOFF" },
    { 1, "XON" },
    { -1 },
};

const struct enumtab bssOppPullcompleteStatusTab[] __asm__("d_082655c0") = {
    { 0, "BSS_OPP_PULLCOMPLETE_STATUS_OK" },
    { 1, "BSS_OPP_PULLCOMPLETE_STATUS_ABORTED" },
    { -1 },
};

const struct enumtab bssPbftpTab[] __asm__("d_082655d8") = {
    { 0, "BSS_PBFTP_OK" },
    { 1, "BSS_PBFTP_ERROR_BAD_REQUEST" },
    { 2, "BSS_PBFTP_ERROR_FORBIDDEN" },
    { 3, "BSS_PBFTP_ERROR_SERVICE_UNAVAILABLE" },
    { 4, "BSS_PBFTP_ERROR_DATABASE_LOCKED" },
    { 5, "BSS_PBFTP_ERROR_UNAUTHORIZED" },
    { 6, "BSS_PBFTP_ERROR_NOT_FOUND" },
    { 7, "BSS_PBFTP_ERROR_NOT_ACCEPTABLE" },
    { 8, "BSS_PBFTP_ERROR_PRECONDITION_FAILED" },
    { 9, "BSS_PBFTP_ERROR_NOT_IMPLEMENTED" },
    { 10, "BSS_PBFTP_ERROR_LINK_DISCONNECTED" },
    { 11, "BSS_PBFTP_ERROR_ABORTED" },
    { 12, "BSS_PBFTP_ERROR_TIMEOUT" },
    { 13, "BSS_PBFTP_ERROR_NO_FREE_INSTANCE" },
    { 14, "BSS_PBFTP_ERROR_NO_SLC" },
    { 15, "BSS_PBFTP_ERROR_DEFAULT" },
    { -1 },
};

const struct enumtab bssIrmcTab[] __asm__("d_08265660") = {
    { 0, "BSS_IRMC_OK" },
    { 1, "BSS_IRMC_ERROR_BAD_REQUEST" },
    { 2, "BSS_IRMC_ERROR_FORBIDDEN" },
    { 3, "BSS_IRMC_ERROR_SERVICE_UNAVAILABLE" },
    { 4, "BSS_IRMC_ERROR_DATABASE_LOCKED" },
    { 5, "BSS_IRMC_ERROR_UNAUTHORIZED" },
    { 6, "BSS_IRMC_ERROR_NOT_FOUND" },
    { 7, "BSS_IRMC_ERROR_NOT_ACCEPTABLE" },
    { 8, "BSS_IRMC_ERROR_PRECONDITION_FAILED" },
    { 9, "BSS_IRMC_ERROR_NOT_IMPLEMENTED" },
    { 10, "BSS_IRMC_ERROR_LINK_DISCONNECTED" },
    { 11, "BSS_IRMC_ERROR_ABORTED" },
    { 12, "BSS_IRMC_ERROR_TIMEOUT" },
    { 13, "BSS_IRMC_ERROR_NO_FREE_INSTANCE" },
    { 14, "BSS_IRMC_ERROR_NO_SLC" },
    { 15, "BSS_IRMC_ERROR_DEFAULT" },
    { -1 },
};

const struct enumtab readErrorTab[] __asm__("d_08265700") = {
    { 0, "READ_ERROR_NONE" },
    { 1, "READ_ERROR_TIMEOUT" },
    { 2, "READ_ERROR_DATA_LEAK" },
    { 3, "READ_ERROR_DEFAULT" },
    { -1 },
};

const struct enumtab writeErrorTab[] __asm__("d_08265728") = {
    { 0, "WRITE_ERROR_NONE" },
    { 1, "WRITE_ERROR_TIMEOUT" },
    { 2, "WRITE_ERROR_DEFAULT" },
    { -1 },
};

const struct enumtab daBtserviceTab[] __asm__("d_08265a88") = {
    { 0, "DA_BTSERVICE_IRMC" },
    { 1, "DA_BTSERVICE_FBUS" },
    { 2, "DA_BTSERVICE_FBUSL2C" },
    { 3, "DA_BTSERVICE_OPP" },
    { 4, "DA_BTSERVICE_PBAP" },
    { 5, "DA_BTSERVICE_SYNCML" },
    { 6, "DA_BTSERVICE_PBFTP" },
    { 7, "DA_BTSERVICE_SIMAP" },
    { -1 },
};

const struct enumtab pbTypeTab[] __asm__("d_08265ad0") = {
    { 0, "PB_TYPE_SM" },
    { 1, "PB_TYPE_ME" },
    { 2, "PB_TYPE_LD" },
    { 3, "PB_TYPE_DC" },
    { 4, "PB_TYPE_MC" },
    { 5, "PB_TYPE_RC" },
    { 6, "PB_TYPE_ON" },
    { 7, "PB_TYPE_FD" },
    { 8, "PB_TYPE_EN" },
    { 9, "PB_TYPE_TA" },
    { 10, "PB_TYPE_AP" },
    { -1 },
};

int PbapFormat_fromStr(const char *s, int *out)
{
    return DataAccess_enumFromStr(s, out, pbapFormatTab);
}

int VCardParam_fromStr(const char *s, int *out)
{
    return DataAccess_enumFromStr(s, out, vCardParamTab);
}

int VCardProperty_fromStr(const char *s, int *out)
{
    return DataAccess_enumFromStr(s, out, vCardPropertyTab);
}

int VCardToken_fromStr(const char *s, int *out)
{
    return DataAccess_enumFromStr(s, out, vCardTokenTab);
}

int EntryType_fromStr(const char *s, int *out)
{
    return DataAccess_enumFromStr(s, out, entryTypeTab);
}

int BssPbap_fromStr(const char *s, int *out)
{
    return DataAccess_enumFromStr(s, out, bssPbapTab);
}

int XonXoff_fromStr(const char *s, int *out)
{
    return DataAccess_enumFromStr(s, out, xonXoffTab);
}

int BssOppclient_fromStr(const char *s, int *out)
{
    return DataAccess_enumFromStr(s, out, bssOppclientTab);
}

int BssOppPullcompleteStatus_fromStr(const char *s, int *out)
{
    return DataAccess_enumFromStr(s, out, bssOppPullcompleteStatusTab);
}

int BssPbftp_fromStr(const char *s, int *out)
{
    return DataAccess_enumFromStr(s, out, bssPbftpTab);
}

int BssIrmc_fromStr(const char *s, int *out)
{
    return DataAccess_enumFromStr(s, out, bssIrmcTab);
}

int ReadError_fromStr(const char *s, int *out)
{
    return DataAccess_enumFromStr(s, out, readErrorTab);
}

int WriteError_fromStr(const char *s, int *out)
{
    return DataAccess_enumFromStr(s, out, writeErrorTab);
}

int DaBtservice_fromStr(const char *s, int *out)
{
    return DataAccess_enumFromStr(s, out, daBtserviceTab);
}

int PbType_fromStr(const char *s, int *out)
{
    return DataAccess_enumFromStr(s, out, pbTypeTab);
}
