/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

struct resmap {
    int from;
    int to;
};

int SMS_enumFromStr(const char *s, int *out, const struct enumtab *t) __asm__("FUN_08097940");
int SMS_enumToStr(int v, const char **out, const struct enumtab *t) __asm__("FUN_080979a0");

int SmsResult_toStr(int v, const char **out) __asm__("FUN_080979d8");
int PhoneSmsstatus_fromStr(const char *s, int *out) __asm__("FUN_080979f4");
int PhoneSmsstatus_toStr(int v, const char **out) __asm__("FUN_08097a10");
int SmsBool_fromStr(const char *s, int *out) __asm__("FUN_08097a2c");
int SmsBool_toStr(int v, const char **out) __asm__("FUN_08097a48");
int SmsStorage_fromStr(const char *s, int *out) __asm__("FUN_08097a64");
int SmsStorage_toStr(int v, const char **out) __asm__("FUN_08097a80");
int PhoneSmsStorage_fromStr(const char *s, int *out) __asm__("FUN_08097a9c");
int PhoneSmsStorage_toStr(int v, const char **out) __asm__("FUN_08097ab8");
int SmsAccess_toStr(int v, const char **out) __asm__("FUN_08097ad4");
int PhoneResult_fromStr(const char *s, int *out) __asm__("FUN_08097af0");
int SmsAvail_toStr(int v, const char **out) __asm__("FUN_08097b0c");
int PhoneSimstate_fromStr(const char *s, int *out) __asm__("FUN_08097b28");
int PhoneLockstate_fromStr(const char *s, int *out) __asm__("FUN_08097b44");
int SMS_FromPhoneResult(int r) __asm__("FUN_08097b60");
int SmsStorageInfo_toStr(int v, const char **out) __asm__("FUN_08097b98");
int PhoneCallstate_fromStr(const char *s, int *out) __asm__("FUN_08097bb4");
int SmsDelete_fromStr(const char *s, int *out) __asm__("FUN_08097bd0");
int PhoneSmsMemstate_fromStr(const char *s, int *out) __asm__("FUN_08097bec");
int SmsMemstate_toStr(int v, const char **out) __asm__("FUN_08097c08");

const struct enumtab smsMemstateTab[] __asm__("d_082ad950") = {
    { 0, "SMS_MEMSTATE_UNDEFINED" },
    { 1, "SMS_MEMSTATE_FREE" },
    { 2, "SMS_MEMSTATE_FULL" },
    { 3, "SMS_MEMSTATE_OVERFLOW" },
    { -1 },
};

const struct enumtab phoneSmsMemstateTab[] __asm__("d_082ad978") = {
    { 0, "PHONE_SMS_MEMSTATE_UNDEFINED" },
    { 1, "PHONE_SMS_MEMSTATE_FREE" },
    { 2, "PHONE_SMS_MEMSTATE_FULL" },
    { 3, "PHONE_SMS_MEMSTATE_OVERFLOW" },
    { -1 },
};

const struct enumtab smsDeleteTab[] __asm__("d_082ad9a0") = {
    { 0, "SMS_DELETE_DB_ONLY" },
    { 1, "SMS_DELETE_DB_AND_DEVICE" },
    { 2, "SMS_DELETE_DEVICE_ONLY" },
    { -1 },
};

const struct enumtab phoneCallstateTab[] __asm__("d_082ad9c0") = {
    { 0, "PHONE_CALLSTATE_IDLE" },
    { 1, "PHONE_CALLSTATE_RINGING" },
    { 2, "PHONE_CALLSTATE_DIALLING" },
    { 3, "PHONE_CALLSTATE_ALERTING" },
    { 4, "PHONE_CALLSTATE_ACTIVE" },
    { 5, "PHONE_CALLSTATE_ON_HOLD" },
    { 6, "PHONE_CALLSTATE_WAITING" },
    { -1 },
};

const struct enumtab smsStorageInfoTab[] __asm__("d_082ada00") = {
    { 0, "SMS_STORAGE_INFO_COMPLETE" },
    { 1, "SMS_STORAGE_INFO_INCOMPLETE" },
    { 2, "SMS_STORAGE_INFO_ABORTED" },
    { 3, "SMS_STORAGE_INFO_NOT_APPLICABLE" },
    { -1 },
};

const struct enumtab phoneLockstateTab[] __asm__("d_082ada28") = {
    { 0, "PHONE_LOCKSTATE_UNDEFINED" },
    { 1, "PHONE_LOCKSTATE_UNLOCKED" },
    { 2, "PHONE_LOCKSTATE_PIN" },
    { 3, "PHONE_LOCKSTATE_PIN2" },
    { 4, "PHONE_LOCKSTATE_PUK" },
    { 5, "PHONE_LOCKSTATE_PUK2" },
    { 6, "PHONE_LOCKSTATE_PUK_BLOCKED" },
    { 7, "PHONE_LOCKSTATE_PUK2_BLOCKED" },
    { 8, "PHONE_LOCKSTATE_NO_SIM" },
    { -1 },
};

const struct enumtab phoneSimstateTab[] __asm__("d_082ada78") = {
    { 0, "PHONE_SIMSTATE_UNDEFINED" },
    { 1, "PHONE_SIMSTATE_NO_SIM" },
    { 2, "PHONE_SIMSTATE_INSERTED" },
    { 3, "PHONE_SIMSTATE_READY" },
    { 4, "PHONE_SIMSTATE_ERROR" },
    { -1 },
};

const struct enumtab smsAvailTab[] __asm__("d_082adaa8") = {
    { 0, "SMS_NOT_AVAIL" },
    { 1, "SMS_CACHE_AVAIL" },
    { 2, "SMS_AVAIL" },
    { 3, "SMS_UNDEFINED" },
    { -1 },
};

const struct enumtab phoneResultTab[] __asm__("d_082adad0") = {
    { 0, "PHONE_RESULT_TIMEOUT" },
    { 1, "PHONE_RESULT_OK" },
    { 2, "PHONE_RESULT_NOT_SUPPORTED" },
    { 3, "PHONE_RESULT_NOT_ALLOWED" },
    { 4, "PHONE_RESULT_PARAMETER_ERROR" },
    { 5, "PHONE_RESULT_SYSTEM_ERROR" },
    { 6, "PHONE_RESULT_ABORTED" },
    { 7, "PHONE_RESULT_NOT_OPEN" },
    { -1 },
};

const struct enumtab smsAccessTab[] __asm__("d_082adb18") = {
    { 0, "SMS_ACCESS_NONE" },
    { 1, "SMS_ACCESS_READ_ONLY" },
    { 2, "SMS_ACCESS_WRITE_ONLY" },
    { 3, "SMS_ACCESS_READ_WRITE" },
    { -1 },
};

const struct enumtab phoneSmsStorageTab[] __asm__("d_082adb40") = {
    { 0, "PHONE_SMS_STORAGE_SM" },
    { 1, "PHONE_SMS_STORAGE_ME" },
    { 2, "PHONE_SMS_STORAGE_MT" },
    { 3, "PHONE_SMS_STORAGE_BM" },
    { 4, "PHONE_SMS_STORAGE_TA" },
    { 5, "PHONE_SMS_STORAGE_SR" },
    { -1 },
};

const struct enumtab smsStorageTab[] __asm__("d_082adb78") = {
    { 0, "SMS_STORAGE_SM" },
    { 1, "SMS_STORAGE_ME" },
    { 2, "SMS_STORAGE_MT" },
    { 3, "SMS_STORAGE_TE" },
    { -1 },
};

const struct enumtab smsBoolTab[] __asm__("d_082adba0") = {
    { 0, "SMS_FALSE" },
    { 1, "SMS_TRUE" },
    { -1 },
};

const struct enumtab phoneSmsstatusTab[] __asm__("d_082adbb8") = {
    { 0, "PHONE_SMSSTATUS_RECEIVED_UNREAD" },
    { 1, "PHONE_SMSSTATUS_RECEIVED_READ" },
    { 2, "PHONE_SMSSTATUS_STORED_UNSENT" },
    { 3, "PHONE_SMSSTATUS_STORED_SENT" },
    { -1 },
};

const struct enumtab smsResultTab[] __asm__("d_082adbe0") = {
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

const struct resmap phoneResultMap[8] __asm__("d_082adc30") = {
    { 0 },
    { 1, 1 },
    { 2, 2 },
    { 3, 3 },
    { 4, 4 },
    { 5, 5 },
    { 6, 6 },
    { 7, 5 },
};

int SmsResult_toStr(int v, const char **out)
{
    return SMS_enumToStr(v, out, smsResultTab);
}

int PhoneSmsstatus_fromStr(const char *s, int *out)
{
    return SMS_enumFromStr(s, out, phoneSmsstatusTab);
}

int PhoneSmsstatus_toStr(int v, const char **out)
{
    return SMS_enumToStr(v, out, phoneSmsstatusTab);
}

int SmsBool_fromStr(const char *s, int *out)
{
    return SMS_enumFromStr(s, out, smsBoolTab);
}

int SmsBool_toStr(int v, const char **out)
{
    return SMS_enumToStr(v, out, smsBoolTab);
}

int SmsStorage_fromStr(const char *s, int *out)
{
    return SMS_enumFromStr(s, out, smsStorageTab);
}

int SmsStorage_toStr(int v, const char **out)
{
    return SMS_enumToStr(v, out, smsStorageTab);
}

int PhoneSmsStorage_fromStr(const char *s, int *out)
{
    return SMS_enumFromStr(s, out, phoneSmsStorageTab);
}

int PhoneSmsStorage_toStr(int v, const char **out)
{
    return SMS_enumToStr(v, out, phoneSmsStorageTab);
}

int SmsAccess_toStr(int v, const char **out)
{
    return SMS_enumToStr(v, out, smsAccessTab);
}

int PhoneResult_fromStr(const char *s, int *out)
{
    return SMS_enumFromStr(s, out, phoneResultTab);
}

int SmsAvail_toStr(int v, const char **out)
{
    return SMS_enumToStr(v, out, smsAvailTab);
}

int PhoneSimstate_fromStr(const char *s, int *out)
{
    return SMS_enumFromStr(s, out, phoneSimstateTab);
}

int PhoneLockstate_fromStr(const char *s, int *out)
{
    return SMS_enumFromStr(s, out, phoneLockstateTab);
}

int SMS_FromPhoneResult(int r)
{
    int ret = 5;
    unsigned int i;

    for (i = 0; i < 8; i++) {
        if (r == phoneResultMap[i].from) {
            ret = phoneResultMap[i].to;
            i = 8;
        }
    }
    return ret;
}

int SmsStorageInfo_toStr(int v, const char **out)
{
    return SMS_enumToStr(v, out, smsStorageInfoTab);
}

int PhoneCallstate_fromStr(const char *s, int *out)
{
    return SMS_enumFromStr(s, out, phoneCallstateTab);
}

int SmsDelete_fromStr(const char *s, int *out)
{
    return SMS_enumFromStr(s, out, smsDeleteTab);
}

int PhoneSmsMemstate_fromStr(const char *s, int *out)
{
    return SMS_enumFromStr(s, out, phoneSmsMemstateTab);
}

int SmsMemstate_toStr(int v, const char **out)
{
    return SMS_enumToStr(v, out, smsMemstateTab);
}
