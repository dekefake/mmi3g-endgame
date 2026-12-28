/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

int DataCtrl_enumFromStr(const char *s, int *out, const struct enumtab *t) __asm__("FUN_08060ae0");
int DataCtrl_enumToStr(int v, const char **out, const struct enumtab *t) __asm__("FUN_08060b40");

int DataType_fromStr(const char *s, int *out) __asm__("FUN_08060b7c");
int DataType_toStr(int v, const char **out) __asm__("FUN_08060b98");
int PbResult_fromStr(const char *s, int *out) __asm__("FUN_08060bb4");
int PhoneCtrl_fromStr(const char *s, int *out) __asm__("FUN_08060bd0");
int VcardResult_fromStr(const char *s, int *out) __asm__("FUN_08060bec");
int BssDisconnectReason_toStr(int v, const char **out) __asm__("FUN_08060c08");
int BssGapError_fromStr(const char *s, int *out) __asm__("FUN_08060c24");
int BssGapError_toStr(int v, const char **out) __asm__("FUN_08060c40");
int DdResult_fromStr(const char *s, int *out) __asm__("FUN_08060c5c");
int SmsResult_fromStr(const char *s, int *out) __asm__("FUN_08060c78");

const struct enumtab smsResultTab[] __asm__("d_082612e0") = {
    { 0, "SMS_RESULT_TIMEOUT" },
    { 1, "SMS_RESULT_OK" },
    { 2, "SMS_RESULT_NOT_SUPPORTED" },
    { 3, "SMS_RESULT_NOT_ALLOWED" },
    { 4, "SMS_RESULT_PARAMETER_ERROR" },
    { 5, "SMS_RESULT_SYSTEM_ERROR" },
    { 6, "SMS_RESULT_ABORTED" },
    { 7, "SMS_RESULT_MAX_ENTRIES_ERROR" },
    { 8, "SMS_RESULT_DISCARD_SMS_ENTRY" },
    { -1 },
};

const struct enumtab ddResultTab[] __asm__("d_08261330") = {
    { 0, "DD_RESULT_TIMEOUT" },
    { 1, "DD_RESULT_OK" },
    { 2, "DD_RESULT_NOT_SUPPORTED" },
    { 3, "DD_RESULT_NOT_ALLOWED" },
    { 4, "DD_RESULT_PARAMETER_ERROR" },
    { 5, "DD_RESULT_SYSTEM_ERROR" },
    { 6, "DD_RESULT_ABORTED" },
    { 7, "DD_RESULT_MAX_ENTRIES_ERROR" },
    { 8, "DD_RESULT_DISCARD_DD_ENTRY" },
    { -1 },
};

const struct enumtab bssGapErrorTab[] __asm__("d_08261380") = {
    { 0, "BSS_GAP_ERROR_NONE" },
    { 1, "BSS_GAP_ERROR_TIMEOUT" },
    { 2, "BSS_GAP_ERROR_DEFAULT" },
    { -1 },
};

const struct enumtab bssDisconnectReasonTab[] __asm__("d_082613a0") = {
    { 0, "BSS_DISCONNECT_REASON_LOCAL_TERMINATION" },
    { 1, "BSS_DISCONNECT_REASON_REMOTE_TERMINATION" },
    { 2, "BSS_DISCONNECT_REASON_LINK_LOSS" },
    { 3, "BSS_DISCONNECT_REASON_OTHER" },
    { -1 },
};

const struct enumtab vcardResultTab[] __asm__("d_082613c8") = {
    { 0, "VCARD_RESULT_TIMEOUT" },
    { 1, "VCARD_RESULT_OK" },
    { 2, "VCARD_RESULT_NOT_SUPPORTED" },
    { 3, "VCARD_RESULT_NOT_ALLOWED" },
    { 4, "VCARD_RESULT_PARAMETER_ERROR" },
    { 5, "VCARD_RESULT_SYSTEM_ERROR" },
    { 6, "VCARD_RESULT_ABORTED" },
    { -1 },
};

const struct enumtab phoneCtrlTab[] __asm__("d_08261408") = {
    { 0, "PHONE_CTRL_TIMEOUT" },
    { 1, "PHONE_CTRL_OK" },
    { 2, "PHONE_CTRL_ERROR" },
    { -1 },
};

const struct enumtab pbResultTab[] __asm__("d_08261428") = {
    { 0, "PB_RESULT_TIMEOUT" },
    { 1, "PB_RESULT_OK" },
    { 2, "PB_RESULT_NOT_SUPPORTED" },
    { 3, "PB_RESULT_NOT_ALLOWED" },
    { 4, "PB_RESULT_PARAMETER_ERROR" },
    { 5, "PB_RESULT_SYSTEM_ERROR" },
    { 6, "PB_RESULT_ABORTED" },
    { 7, "PB_RESULT_MAX_ENTRIES_ERROR" },
    { 8, "PB_RESULT_DISCARD_PB_ENTRY" },
    { -1 },
};

const struct enumtab dataTypeTab[] __asm__("d_08261478") = {
    { 0, "DATA_TYPE_BT_PHONE" },
    { 1, "DATA_TYPE_NAD_PHONE" },
    { 2, "DATA_TYPE_UNDEFINED" },
    { -1 },
};

int DataType_fromStr(const char *s, int *out)
{
    return DataCtrl_enumFromStr(s, out, dataTypeTab);
}

int DataType_toStr(int v, const char **out)
{
    return DataCtrl_enumToStr(v, out, dataTypeTab);
}

int PbResult_fromStr(const char *s, int *out)
{
    return DataCtrl_enumFromStr(s, out, pbResultTab);
}

int PhoneCtrl_fromStr(const char *s, int *out)
{
    return DataCtrl_enumFromStr(s, out, phoneCtrlTab);
}

int VcardResult_fromStr(const char *s, int *out)
{
    return DataCtrl_enumFromStr(s, out, vcardResultTab);
}

int BssDisconnectReason_toStr(int v, const char **out)
{
    return DataCtrl_enumToStr(v, out, bssDisconnectReasonTab);
}

int BssGapError_fromStr(const char *s, int *out)
{
    return DataCtrl_enumFromStr(s, out, bssGapErrorTab);
}

int BssGapError_toStr(int v, const char **out)
{
    return DataCtrl_enumToStr(v, out, bssGapErrorTab);
}

int DdResult_fromStr(const char *s, int *out)
{
    return DataCtrl_enumFromStr(s, out, ddResultTab);
}

int SmsResult_fromStr(const char *s, int *out)
{
    return DataCtrl_enumFromStr(s, out, smsResultTab);
}
