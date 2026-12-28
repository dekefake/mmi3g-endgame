/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

struct resmap {
    int from;
    int to;
};

int DeviceData_enumFromStr(const char *s, int *out, const struct enumtab *t) __asm__("FUN_08089a68");
int DeviceData_enumToStr(int v, const char **out, const struct enumtab *t) __asm__("FUN_08089ac8");

int DdResult_toStr(int v, const char **out) __asm__("FUN_08089b00");
int PbCat_fromStr(const char *s, int *out) __asm__("FUN_08089b1c");
int PbCat_toStr(int v, const char **out) __asm__("FUN_08089b38");
int DdStorage_fromStr(const char *s, int *out) __asm__("FUN_08089b54");
int DdStorage_toStr(int v, const char **out) __asm__("FUN_08089b70");
int PhoneResult_fromStr(const char *s, int *out) __asm__("FUN_08089b8c");
int PbType_fromStr(const char *s, int *out) __asm__("FUN_08089ba8");
int PbType_toStr(int v, const char **out) __asm__("FUN_08089bc4");
int DdAvail_toStr(int v, const char **out) __asm__("FUN_08089be0");
int PhoneSimstate_fromStr(const char *s, int *out) __asm__("FUN_08089bfc");
int PhoneLockstate_fromStr(const char *s, int *out) __asm__("FUN_08089c18");
int DeviceData_FromPhoneResult(int r) __asm__("FUN_08089c34");
int BssIrmc_fromStr(const char *s, int *out) __asm__("FUN_08089c6c");
int DaResult_fromStr(const char *s, int *out) __asm__("FUN_08089c88");
int DmlMgrResult_fromStr(const char *s, int *out) __asm__("FUN_08089ca4");
int BssGapError_fromStr(const char *s, int *out) __asm__("FUN_08089cc0");
int BssFbus_fromStr(const char *s, int *out) __asm__("FUN_08089cdc");
int Protocol_fromStr(const char *s, int *out) __asm__("FUN_08089cf8");
int Protocol_toStr(int v, const char **out) __asm__("FUN_08089d14");
int Transport_toStr(int v, const char **out) __asm__("FUN_08089d30");
int DaStatus_fromStr(const char *s, int *out) __asm__("FUN_08089d4c");
int VCardClass_fromStr(const char *s, int *out) __asm__("FUN_08089d68");
int BssPbap_fromStr(const char *s, int *out) __asm__("FUN_08089d84");
int DdStorageInfo_toStr(int v, const char **out) __asm__("FUN_08089da0");
int TelType_fromStr(const char *s, int *out) __asm__("FUN_08089dbc");

const struct enumtab telTypeTab[] __asm__("d_08299eb4") = {
    { 0, "PREF" },
    { 1, "PREF" },
    { 2, "WORK" },
    { 4, "HOME" },
    { 8, "VOICE" },
    { 16, "FAX" },
    { 32, "MSG" },
    { 64, "CELL" },
    { 128, "PAGER" },
    { 256, "BBS" },
    { 512, "MODEM" },
    { 1024, "CAR" },
    { 2048, "ISDN" },
    { 0x1000, "VIDEO" },
    { 0x2000, "PCS" },
    { -1 },
};

const struct enumtab ddStorageInfoTab[] __asm__("d_08299f34") = {
    { 0, "DD_STORAGE_INFO_COMPLETE" },
    { 1, "DD_STORAGE_INFO_INCOMPLETE" },
    { 2, "DD_STORAGE_INFO_ABORTED" },
    { 3, "DD_STORAGE_INFO_UNAUTHORIZED" },
    { 4, "DD_STORAGE_INFO_SUMMATION_LIMIT" },
    { 5, "DD_STORAGE_INFO_UNSUPPORTED" },
    { 6, "DD_STORAGE_INFO_DOWNLOAD_FAILED" },
    { -1 },
};

const struct enumtab bssPbapTab[] __asm__("d_08299f74") = {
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

const struct enumtab vCardClassTab[] __asm__("d_08299ffc") = {
    { 0, "UNKNOWN" },
    { 1, "PUBLIC" },
    { 2, "PRIVATE" },
    { 3, "CONFIDENTIAL" },
    { -1 },
};

const struct enumtab daStatusTab[] __asm__("d_0829a024") = {
    { 0, "DA_STATUS_UNKNOWN" },
    { 1, "DA_STATUS_IDLE" },
    { 2, "DA_STATUS_BUSY" },
    { 3, "DA_STATUS_ERROR" },
    { -1 },
};

const struct enumtab transportTab[] __asm__("d_0829a04c") = {
    { 0, "TRANSPORT_RFCOMM" },
    { 1, "TRANSPORT_L2CAP" },
    { -1 },
};

const struct enumtab protocolTab[] __asm__("d_0829a064") = {
    { 0, "NONE" },
    { 1, "AT" },
    { 2, "ACC_AT" },
    { 3, "IRMC" },
    { 4, "FBUS" },
    { 5, "FBUS_L2CAP" },
    { 6, "PBAP" },
    { 7, "PBAP_21" },
    { 8, "SYNCML" },
    { 9, "PBFTP" },
    { -1 },
};

const struct enumtab bssFbusTab[] __asm__("d_0829a0bc") = {
    { 0, "BSS_FBUS_OK" },
    { 1, "BSS_FBUS_ERROR_TIMEOUT" },
    { 2, "BSS_FBUS_ERROR_DEFAULT" },
    { -1 },
};

const struct enumtab bssGapErrorTab[] __asm__("d_0829a0dc") = {
    { 0, "BSS_GAP_ERROR_NONE" },
    { 1, "BSS_GAP_ERROR_TIMEOUT" },
    { 2, "BSS_GAP_ERROR_BUSY" },
    { 3, "BSS_GAP_ERROR_DEFAULT" },
    { -1 },
};

const struct enumtab dmlMgrResultTab[] __asm__("d_0829a104") = {
    { 0, "DML_MGR_OK" },
    { 1, "DML_MGR_TIMEOUT" },
    { 2, "DMLMGR_RESULT_NOT_SUPPORTED" },
    { 3, "DMLMGR_RESULT_NOT_ALLOWED" },
    { 4, "DMLMGR_RESULT_PARAMETER_ERROR" },
    { 5, "DML_MGR_ERROR" },
    { 6, "DMLMGR_RESULT_ABORTED" },
    { -1 },
};

const struct enumtab daResultTab[] __asm__("d_0829a144") = {
    { 0, "DA_RESULT_TIMEOUT" },
    { 1, "DA_RESULT_OK" },
    { 2, "DA_RESULT_NOT_SUPPORTED" },
    { 3, "DA_RESULT_NOT_ALLOWED" },
    { 4, "DA_RESULT_PARAMETER_ERROR" },
    { 5, "DA_RESULT_SYSTEM_ERROR" },
    { 6, "DA_RESULT_ABORTED" },
    { 7, "DA_RESULT_NOT_OPEN" },
    { 8, "DA_RESULT_INVALID_DATA" },
    { -1 },
};

const struct enumtab bssIrmcTab[] __asm__("d_0829a194") = {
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

const struct enumtab phoneLockstateTab[] __asm__("d_0829a21c") = {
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

const struct enumtab phoneSimstateTab[] __asm__("d_0829a26c") = {
    { 0, "PHONE_SIMSTATE_UNDEFINED" },
    { 1, "PHONE_SIMSTATE_NO_SIM" },
    { 2, "PHONE_SIMSTATE_INSERTED" },
    { 3, "PHONE_SIMSTATE_READY" },
    { 4, "PHONE_SIMSTATE_ERROR" },
    { -1 },
};

const struct enumtab ddAvailTab[] __asm__("d_0829a29c") = {
    { 0, "DD_NOT_AVAIL" },
    { 1, "DD_CACHE_AVAIL" },
    { 2, "DD_AVAIL" },
    { 3, "DD_UNDEFINED" },
    { -1 },
};

const struct enumtab pbTypeTab[] __asm__("d_0829a2c4") = {
    { 0, "PB_TYPE_SM" },
    { 1, "PB_TYPE_ME" },
    { 2, "PB_TYPE_LD" },
    { 3, "PB_TYPE_DC" },
    { 4, "PB_TYPE_MC" },
    { 5, "PB_TYPE_RC" },
    { 6, "PB_TYPE_MT" },
    { 7, "PB_TYPE_ON" },
    { 8, "PB_TYPE_FD" },
    { 9, "PB_TYPE_EN" },
    { 10, "PB_TYPE_TA" },
    { 11, "PB_TYPE_AP" },
    { -1 },
};

const struct enumtab phoneResultTab[] __asm__("d_0829a32c") = {
    { 0, "PHONE_RESULT_TIMEOUT" },
    { 1, "PHONE_RESULT_OK" },
    { 2, "PHONE_RESULT_NOT_SUPPORTED" },
    { 3, "PHONE_RESULT_NOT_ALLOWED" },
    { 4, "PHONE_RESULT_PARAMETER_ERROR" },
    { 5, "PHONE_RESULT_SYSTEM_ERROR" },
    { 6, "PHONE_RESULT_ABORTED" },
    { -1 },
};

const struct enumtab ddStorageTab[] __asm__("d_0829a36c") = {
    { 0, "DD_STORAGE_SM" },
    { 1, "DD_STORAGE_ME" },
    { 2, "DD_STORAGE_LD" },
    { 3, "DD_STORAGE_MC" },
    { 4, "DD_STORAGE_RC" },
    { 5, "DD_STORAGE_SIMU_LD" },
    { 6, "DD_STORAGE_SIMU_MC" },
    { 7, "DD_STORAGE_SIMU_RC" },
    { 8, "DD_STORAGE_SIMU_RJ" },
    { 9, "DD_STORAGE_ON" },
    { 10, "DD_STORAGE_FD" },
    { 11, "DD_STORAGE_EN" },
    { 12, "DD_STORAGE_TA" },
    { 13, "DD_STORAGE_AP" },
    { 14, "DD_STORAGE_DC" },
    { -1 },
};

const struct enumtab pbCatTab[] __asm__("d_0829a3ec") = {
    { 0, "PB_CAT_UNDEFINED" },
    { 1, "PB_CAT_SIM" },
    { 2, "PB_CAT_POST_OFFICE_BOX" },
    { 3, "PB_CAT_EXTENDED_ADDRESS" },
    { 4, "PB_CAT_STREET" },
    { 5, "PB_CAT_LOCALITY" },
    { 6, "PB_CAT_REGION" },
    { 7, "PB_CAT_POSTAL_CODE" },
    { 8, "PB_CAT_COUNTRY" },
    { 9, "PB_CAT_HOME_POST_OFFICE_BOX" },
    { 10, "PB_CAT_HOME_EXTENDED_ADDRESS" },
    { 11, "PB_CAT_HOME_STREET" },
    { 12, "PB_CAT_HOME_LOCALITY" },
    { 13, "PB_CAT_HOME_REGION" },
    { 14, "PB_CAT_HOME_POSTAL_CODE" },
    { 15, "PB_CAT_HOME_COUNTRY" },
    { 16, "PB_CAT_WORK_POST_OFFICE_BOX" },
    { 17, "PB_CAT_WORK_EXTENDED_ADDRESS" },
    { 18, "PB_CAT_WORK_STREET" },
    { 19, "PB_CAT_WORK_LOCALITY" },
    { 20, "PB_CAT_WORK_REGION" },
    { 21, "PB_CAT_WORK_POSTAL_CODE" },
    { 22, "PB_CAT_WORK_COUNTRY" },
    { 23, "PB_CAT_ORGANISATION_NAME" },
    { 24, "PB_CAT_NONE" },
    { 25, "PB_CAT_HOME" },
    { 26, "PB_CAT_WORK" },
    { 27, "PB_CAT_CELL" },
    { 28, "PB_CAT_CAR" },
    { 29, "PB_CAT_PAGER" },
    { 30, "PB_CAT_FAX" },
    { 31, "PB_CAT_PREF" },
    { 32, "PB_CAT_CELL_CAR" },
    { 33, "PB_CAT_CELL_PREF" },
    { 34, "PB_CAT_CAR_PREF" },
    { 35, "PB_CAT_CELL_CAR_PREF" },
    { 36, "PB_CAT_PAGER_PREF" },
    { 37, "PB_CAT_FAX_PREF" },
    { 38, "PB_CAT_HOME_CELL" },
    { 39, "PB_CAT_HOME_CAR" },
    { 40, "PB_CAT_HOME_CELL_CAR" },
    { 41, "PB_CAT_HOME_FAX" },
    { 42, "PB_CAT_HOME_PAGER" },
    { 43, "PB_CAT_HOME_PREF" },
    { 44, "PB_CAT_HOME_CELL_PREF" },
    { 45, "PB_CAT_HOME_CELL_CAR_PREF" },
    { 46, "PB_CAT_HOME_CAR_PREF" },
    { 47, "PB_CAT_HOME_PAGER_PREF" },
    { 48, "PB_CAT_HOME_FAX_PREF" },
    { 49, "PB_CAT_WORK_CELL" },
    { 50, "PB_CAT_WORK_CAR" },
    { 51, "PB_CAT_WORK_CELL_CAR" },
    { 52, "PB_CAT_WORK_PAGER" },
    { 53, "PB_CAT_WORK_FAX" },
    { 54, "PB_CAT_WORK_PREF" },
    { 55, "PB_CAT_WORK_CELL_PREF" },
    { 56, "PB_CAT_WORK_CAR_PREF" },
    { 57, "PB_CAT_WORK_CELL_CAR_PREF" },
    { 58, "PB_CAT_WORK_PAGER_PREF" },
    { 59, "PB_CAT_WORK_FAX_PREF" },
    { -1 },
};

const struct enumtab ddResultTab[] __asm__("d_0829a5d4") = {
    { 0, "DD_RESULT_TIMEOUT" },
    { 1, "DD_RESULT_OK" },
    { 2, "DD_RESULT_NOT_SUPPORTED" },
    { 3, "DD_RESULT_NOT_ALLOWED" },
    { 4, "DD_RESULT_PARAMETER_ERROR" },
    { 5, "DD_RESULT_SYSTEM_ERROR" },
    { 6, "DD_RESULT_ABORTED" },
    { 7, "DD_RESULT_MAX_ENTRIES_ERROR" },
    { 8, "DD_RESULT_DISCARD_DD_ENTRY" },
    { 9, "DD_RESULT_AUTHENTICATION_FAILED" },
    { 10, "DD_RESULT_SUMMATION_ERROR" },
    { 11, "DD_RESULT_DOWNLOAD_ERROR" },
    { -1 },
};

const struct resmap phoneResultMap[7] __asm__("d_0829a63c") = {
    { 0 },
    { 1, 1 },
    { 2, 2 },
    { 3, 3 },
    { 4, 4 },
    { 5, 5 },
    { 6, 6 },
};

int DdResult_toStr(int v, const char **out)
{
    return DeviceData_enumToStr(v, out, ddResultTab);
}

int PbCat_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, pbCatTab);
}

int PbCat_toStr(int v, const char **out)
{
    return DeviceData_enumToStr(v, out, pbCatTab);
}

int DdStorage_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, ddStorageTab);
}

int DdStorage_toStr(int v, const char **out)
{
    return DeviceData_enumToStr(v, out, ddStorageTab);
}

int PhoneResult_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, phoneResultTab);
}

int PbType_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, pbTypeTab);
}

int PbType_toStr(int v, const char **out)
{
    return DeviceData_enumToStr(v, out, pbTypeTab);
}

int DdAvail_toStr(int v, const char **out)
{
    return DeviceData_enumToStr(v, out, ddAvailTab);
}

int PhoneSimstate_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, phoneSimstateTab);
}

int PhoneLockstate_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, phoneLockstateTab);
}

int DeviceData_FromPhoneResult(int r)
{
    int ret = 5;
    unsigned int i;

    for (i = 0; i < 7; i++) {
        if (r == phoneResultMap[i].from) {
            ret = phoneResultMap[i].to;
            i = 7;
        }
    }
    return ret;
}

int BssIrmc_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, bssIrmcTab);
}

int DaResult_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, daResultTab);
}

int DmlMgrResult_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, dmlMgrResultTab);
}

int BssGapError_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, bssGapErrorTab);
}

int BssFbus_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, bssFbusTab);
}

int Protocol_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, protocolTab);
}

int Protocol_toStr(int v, const char **out)
{
    return DeviceData_enumToStr(v, out, protocolTab);
}

int Transport_toStr(int v, const char **out)
{
    return DeviceData_enumToStr(v, out, transportTab);
}

int DaStatus_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, daStatusTab);
}

int VCardClass_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, vCardClassTab);
}

int BssPbap_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, bssPbapTab);
}

int DdStorageInfo_toStr(int v, const char **out)
{
    return DeviceData_enumToStr(v, out, ddStorageInfoTab);
}

int TelType_fromStr(const char *s, int *out)
{
    int ret = DeviceData_enumFromStr(s, out, telTypeTab);

    if (ret != 0) {
        if (out != 0) {
            *out = 0;
            ret = 0;
        } else
            ret = 1;
    }
    return ret;
}
