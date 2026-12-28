/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

struct resmap {
    int from;
    int to;
};

int Phonebook_enumFromStr(const char *s, int *out, const struct enumtab *t) __asm__("FUN_0805c3f8");
int Phonebook_enumToStr(int v, const char **out, const struct enumtab *t) __asm__("FUN_0805c458");

int PbResult_toStr(int v, const char **out) __asm__("FUN_0805c490");
int PbCat_fromStr(const char *s, int *out) __asm__("FUN_0805c4ac");
int PbCat_toStr(int v, const char **out) __asm__("FUN_0805c4c8");
int PbStorage_fromStr(const char *s, int *out) __asm__("FUN_0805c4e4");
int PbStorage_toStr(int v, const char **out) __asm__("FUN_0805c500");
int PbAccess_toStr(int v, const char **out) __asm__("FUN_0805c51c");
int PhoneResult_fromStr(const char *s, int *out) __asm__("FUN_0805c538");
int PbType_fromStr(const char *s, int *out) __asm__("FUN_0805c554");
int PbType_toStr(int v, const char **out) __asm__("FUN_0805c570");
int PbAvail_toStr(int v, const char **out) __asm__("FUN_0805c58c");
int PhoneSimstate_fromStr(const char *s, int *out) __asm__("FUN_0805c5a8");
int DbResult_fromStr(const char *s, int *out) __asm__("FUN_0805c5c4");
int Phonebook_FromPhoneResult(int r) __asm__("FUN_0805c5e0");
int BssIrmc_fromStr(const char *s, int *out) __asm__("FUN_0805c618");
int DaResult_fromStr(const char *s, int *out) __asm__("FUN_0805c634");
int EvStatus_fromStr(const char *s, int *out) __asm__("FUN_0805c650");
int DmlMgrResult_fromStr(const char *s, int *out) __asm__("FUN_0805c66c");
int BssFbus_fromStr(const char *s, int *out) __asm__("FUN_0805c688");
int Protocol_fromStr(const char *s, int *out) __asm__("FUN_0805c6a4");
int Transport_toStr(int v, const char **out) __asm__("FUN_0805c6c0");
int DaStatus_fromStr(const char *s, int *out) __asm__("FUN_0805c6dc");
int VCardClass_fromStr(const char *s, int *out) __asm__("FUN_0805c6f8");
int VCardClass_toStr(int v, const char **out) __asm__("FUN_0805c714");
int BssPbap_fromStr(const char *s, int *out) __asm__("FUN_0805c730");
int PhoneCallstate_fromStr(const char *s, int *out) __asm__("FUN_0805c74c");

const struct enumtab phoneCallstateTab[] __asm__("d_08258ad0") = {
    { 0, "PHONE_CALLSTATE_IDLE" },
    { 1, "PHONE_CALLSTATE_RINGING" },
    { 2, "PHONE_CALLSTATE_DIALLING" },
    { 3, "PHONE_CALLSTATE_ALERTING" },
    { 4, "PHONE_CALLSTATE_ACTIVE" },
    { 5, "PHONE_CALLSTATE_ON_HOLD" },
    { 6, "PHONE_CALLSTATE_WAITING" },
    { -1 },
};

const struct enumtab bssPbapTab[] __asm__("d_08258b10") = {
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

const struct enumtab vCardClassTab[] __asm__("d_08258b98") = {
    { 0, "UNKNOWN" },
    { 1, "PUBLIC" },
    { 2, "PRIVATE" },
    { 3, "CONFIDENTIAL" },
    { -1 },
};

const struct enumtab daStatusTab[] __asm__("d_08258bc0") = {
    { 0, "DA_STATUS_UNKNOWN" },
    { 1, "DA_STATUS_IDLE" },
    { 2, "DA_STATUS_BUSY" },
    { 3, "DA_STATUS_ERROR" },
    { -1 },
};

const struct enumtab transportTab[] __asm__("d_08258be8") = {
    { 0, "TRANSPORT_RFCOMM" },
    { 1, "TRANSPORT_L2CAP" },
    { -1 },
};

const struct enumtab protocolTab[] __asm__("d_08258c00") = {
    { 0, "NONE" },
    { 1, "AT" },
    { 2, "ACC_AT" },
    { 3, "IRMC" },
    { 4, "FBUS" },
    { 5, "FBUS_L2CAP" },
    { 6, "PBAP" },
    { 7, "SYNCML" },
    { -1 },
};

const struct enumtab bssFbusTab[] __asm__("d_08258c48") = {
    { 0, "BSS_FBUS_OK" },
    { 1, "BSS_FBUS_ERROR_TIMEOUT" },
    { 2, "BSS_FBUS_ERROR_DEFAULT" },
    { -1 },
};

const struct enumtab dmlMgrResultTab[] __asm__("d_08258c68") = {
    { 0, "DML_MGR_OK" },
    { 1, "DML_MGR_TIMEOUT" },
    { 2, "DMLMGR_RESULT_NOT_SUPPORTED" },
    { 3, "DMLMGR_RESULT_NOT_ALLOWED" },
    { 4, "DMLMGR_RESULT_PARAMETER_ERROR" },
    { 5, "DML_MGR_ERROR" },
    { 6, "DMLMGR_RESULT_ABORTED" },
    { -1 },
};

const struct enumtab evStatusTab[] __asm__("d_08258ca8") = {
    { 0, "EV_STATUS_FIRST" },
    { 1, "EV_STATUS_NEXT" },
    { 2, "EV_STATUS_LAST" },
    { -1 },
};

const struct enumtab daResultTab[] __asm__("d_08258cc8") = {
    { 0, "DA_RESULT_TIMEOUT" },
    { 1, "DA_RESULT_OK" },
    { 2, "DA_RESULT_NOT_SUPPORTED" },
    { 3, "DA_RESULT_NOT_ALLOWED" },
    { 4, "DA_RESULT_PARAMETER_ERROR" },
    { 5, "DA_RESULT_SYSTEM_ERROR" },
    { 6, "DA_RESULT_ABORTED" },
    { 7, "DA_RESULT_NOT_OPEN" },
    { -1 },
};

const struct enumtab bssIrmcTab[] __asm__("d_08258d10") = {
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

const struct enumtab dbResultTab[] __asm__("d_08258d98") = {
    { 0, "DB_RESULT_TIMEOUT" },
    { 1, "DB_RESULT_OK" },
    { 2, "DB_RESULT_RESULT_NOT_SUPPORTED" },
    { 3, "DB_RESULT_RESULT_NOT_ALLOWED" },
    { 4, "DB_RESULT_PARAMETER_ERROR" },
    { 5, "DB_RESULT_SYSTEM_ERROR" },
    { 6, "DB_RESULT_ABORTED" },
    { -1 },
};

const struct enumtab phoneSimstateTab[] __asm__("d_08258dd8") = {
    { 0, "PHONE_SIMSTATE_UNDEFINED" },
    { 1, "PHONE_SIMSTATE_NO_SIM" },
    { 2, "PHONE_SIMSTATE_INSERTED" },
    { 3, "PHONE_SIMSTATE_READY" },
    { 4, "PHONE_SIMSTATE_ERROR" },
    { -1 },
};

const struct enumtab pbAvailTab[] __asm__("d_08258e08") = {
    { 0, "PB_NOT_AVAIL" },
    { 1, "PB_AVAIL" },
    { -1 },
};

const struct enumtab pbTypeTab[] __asm__("d_08258e20") = {
    { 0, "PB_TYPE_SM" },
    { 1, "PB_TYPE_ME" },
    { 2, "PB_TYPE_LD" },
    { 3, "PB_TYPE_DC" },
    { 4, "PB_TYPE_MC" },
    { 5, "PB_TYPE_RC" },
    { 6, "PB_TYPE_VC" },
    { 7, "PB_TYPE_MT" },
    { 8, "PB_TYPE_ON" },
    { 9, "PB_TYPE_FD" },
    { 10, "PB_TYPE_EN" },
    { 11, "PB_TYPE_TA" },
    { 12, "PB_TYPE_AP" },
    { -1 },
};

const struct enumtab phoneResultTab[] __asm__("d_08258e90") = {
    { 0, "PHONE_RESULT_TIMEOUT" },
    { 1, "PHONE_RESULT_OK" },
    { 2, "PHONE_RESULT_NOT_SUPPORTED" },
    { 3, "PHONE_RESULT_NOT_ALLOWED" },
    { 4, "PHONE_RESULT_PARAMETER_ERROR" },
    { 5, "PHONE_RESULT_SYSTEM_ERROR" },
    { 6, "PHONE_RESULT_ABORTED" },
    { -1 },
};

const struct enumtab pbAccessTab[] __asm__("d_08258ed0") = {
    { 0, "PB_ACCESS_READ_ONLY" },
    { 1, "PB_ACCESS_READ_WRITE" },
    { -1 },
};

const struct enumtab pbStorageTab[] __asm__("d_08258ee8") = {
    { 0, "PB_STORAGE_SM" },
    { 1, "PB_STORAGE_ME" },
    { 2, "PB_STORAGE_LD" },
    { 3, "PB_STORAGE_MC" },
    { 4, "PB_STORAGE_RC" },
    { 5, "PB_STORAGE_UD1" },
    { 6, "PB_STORAGE_UD2" },
    { -1 },
};

const struct enumtab pbCatTab[] __asm__("d_08258f28") = {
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

const struct enumtab pbResultTab[] __asm__("d_08259110") = {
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

const struct resmap phoneResultMap[7] __asm__("d_08259160") = {
    { 0 },
    { 1, 1 },
    { 2, 2 },
    { 3, 3 },
    { 4, 4 },
    { 5, 5 },
    { 6, 6 },
};

int PbResult_toStr(int v, const char **out)
{
    return Phonebook_enumToStr(v, out, pbResultTab);
}

int PbCat_fromStr(const char *s, int *out)
{
    return Phonebook_enumFromStr(s, out, pbCatTab);
}

int PbCat_toStr(int v, const char **out)
{
    return Phonebook_enumToStr(v, out, pbCatTab);
}

int PbStorage_fromStr(const char *s, int *out)
{
    return Phonebook_enumFromStr(s, out, pbStorageTab);
}

int PbStorage_toStr(int v, const char **out)
{
    return Phonebook_enumToStr(v, out, pbStorageTab);
}

int PbAccess_toStr(int v, const char **out)
{
    return Phonebook_enumToStr(v, out, pbAccessTab);
}

int PhoneResult_fromStr(const char *s, int *out)
{
    return Phonebook_enumFromStr(s, out, phoneResultTab);
}

int PbType_fromStr(const char *s, int *out)
{
    return Phonebook_enumFromStr(s, out, pbTypeTab);
}

int PbType_toStr(int v, const char **out)
{
    return Phonebook_enumToStr(v, out, pbTypeTab);
}

int PbAvail_toStr(int v, const char **out)
{
    return Phonebook_enumToStr(v, out, pbAvailTab);
}

int PhoneSimstate_fromStr(const char *s, int *out)
{
    return Phonebook_enumFromStr(s, out, phoneSimstateTab);
}

int DbResult_fromStr(const char *s, int *out)
{
    return Phonebook_enumFromStr(s, out, dbResultTab);
}

int Phonebook_FromPhoneResult(int r)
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
    return Phonebook_enumFromStr(s, out, bssIrmcTab);
}

int DaResult_fromStr(const char *s, int *out)
{
    return Phonebook_enumFromStr(s, out, daResultTab);
}

int EvStatus_fromStr(const char *s, int *out)
{
    return Phonebook_enumFromStr(s, out, evStatusTab);
}

int DmlMgrResult_fromStr(const char *s, int *out)
{
    return Phonebook_enumFromStr(s, out, dmlMgrResultTab);
}

int BssFbus_fromStr(const char *s, int *out)
{
    return Phonebook_enumFromStr(s, out, bssFbusTab);
}

int Protocol_fromStr(const char *s, int *out)
{
    return Phonebook_enumFromStr(s, out, protocolTab);
}

int Transport_toStr(int v, const char **out)
{
    return Phonebook_enumToStr(v, out, transportTab);
}

int DaStatus_fromStr(const char *s, int *out)
{
    return Phonebook_enumFromStr(s, out, daStatusTab);
}

int VCardClass_fromStr(const char *s, int *out)
{
    return Phonebook_enumFromStr(s, out, vCardClassTab);
}

int VCardClass_toStr(int v, const char **out)
{
    return Phonebook_enumToStr(v, out, vCardClassTab);
}

int BssPbap_fromStr(const char *s, int *out)
{
    return Phonebook_enumFromStr(s, out, bssPbapTab);
}

int PhoneCallstate_fromStr(const char *s, int *out)
{
    return Phonebook_enumFromStr(s, out, phoneCallstateTab);
}
