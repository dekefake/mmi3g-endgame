/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

int DeviceData_enumFromStr(const char *s, int *out, const struct enumtab *t) __asm__("FUN_08089a68");
int DeviceData_enumToStr(int v, const char **out, const struct enumtab *t) __asm__("FUN_08089ac8");

int PhotoType_fromStr(const char *s, int *out) __asm__("FUN_0808a0ec");
int PhoneCallstate_fromStr(const char *s, int *out) __asm__("FUN_0808a108");
int PhoneReleasecause_fromStr(const char *s, int *out) __asm__("FUN_0808a124");
int DdDelete_fromStr(const char *s, int *out) __asm__("FUN_0808a140");
int DdOt_fromStr(const char *s, int *out) __asm__("FUN_0808a15c");
int SimserviceResult_fromStr(const char *s, int *out) __asm__("FUN_0808a178");
int PhoneCtrl_fromStr(const char *s, int *out) __asm__("FUN_0808a194");
int BssPbftp_fromStr(const char *s, int *out) __asm__("FUN_0808a1b0");
int XonXoff_toStr(int v, const char **out) __asm__("FUN_0808a1cc");

const struct enumtab xonXoffTab[] __asm__("d_08299c24") = {
    { 0, "XOFF" },
    { 1, "XON" },
    { -1 },
};

const struct enumtab bssPbftpTab[] __asm__("d_08299c3c") = {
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

const struct enumtab phoneCtrlTab[] __asm__("d_08299cc4") = {
    { 0, "PHONE_CTRL_TIMEOUT" },
    { 1, "PHONE_CTRL_OK" },
    { 2, "PHONE_CTRL_ERROR" },
    { 3, "PHONE_CTRL_PARAMETER_ERROR" },
    { 4, "PHONE_CTRL_ABORTED" },
    { -1 },
};

const struct enumtab simserviceResultTab[] __asm__("d_08299cf4") = {
    { 0, "SIMSERVICE_RESULT_OK" },
    { 1, "SIMSERVICE_RESULT_PARAMETER_ERROR" },
    { -1 },
};

const struct enumtab ddOtTab[] __asm__("d_08299d0c") = {
    { 0, "DD_OT_DEFAULT" },
    { 1, "DD_OT_CONTACT_OR_CS" },
    { 2, "DD_OT_SIMU_CS" },
    { -1 },
};

const struct enumtab ddDeleteTab[] __asm__("d_08299d2c") = {
    { 0, "DD_DELETE_DB_ONLY" },
    { 1, "DD_DELETE_DB_AND_DEVICE" },
    { 2, "DD_DELETE_DEVICE_ONLY" },
    { -1 },
};

const struct enumtab phoneReleasecauseTab[] __asm__("d_08299d4c") = {
    { 0, "PHONE_RELEASECAUSE_UNKNOWN" },
    { 1, "PHONE_RELEASECAUSE_BUSY" },
    { 2, "PHONE_RELEASECAUSE_NO_CARRIER" },
    { 3, "PHONE_RELEASECAUSE_NO_DIALTONE" },
    { 4, "PHONE_RELEASECAUSE_NO_ANSWER" },
    { 5, "PHONE_RELEASECAUSE_DELAYED" },
    { 6, "PHONE_RELEASECAUSE_BLACKLISTED" },
    { 7, "PHONE_RELEASECAUSE_REJECTED" },
    { -1 },
};

const struct enumtab phoneCallstateTab[] __asm__("d_08299d94") = {
    { 0, "PHONE_CALLSTATE_IDLE" },
    { 1, "PHONE_CALLSTATE_RINGING" },
    { 2, "PHONE_CALLSTATE_DIALLING" },
    { 3, "PHONE_CALLSTATE_ALERTING" },
    { 4, "PHONE_CALLSTATE_ACTIVE" },
    { 5, "PHONE_CALLSTATE_ON_HOLD" },
    { 6, "PHONE_CALLSTATE_WAITING" },
    { -1 },
};

const struct enumtab photoTypeTab[] __asm__("d_08299dd4") = {
    { 0, "" },
    { 1, "GIF" },
    { 2, "CGM" },
    { 3, "WMF" },
    { 4, "BMP" },
    { 5, "MET" },
    { 6, "PMB" },
    { 7, "DIB" },
    { 8, "PICT" },
    { 9, "TIFF" },
    { 10, "PDF" },
    { 11, "PS" },
    { 12, "JPEG" },
    { 13, "MPEG" },
    { 14, "MPEG2" },
    { 15, "AVI" },
    { 16, "QTIME" },
    { 17, "X509" },
    { 18, "PGP" },
    { -1 },
};

int PhotoType_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, photoTypeTab);
}

int PhoneCallstate_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, phoneCallstateTab);
}

int PhoneReleasecause_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, phoneReleasecauseTab);
}

int DdDelete_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, ddDeleteTab);
}

int DdOt_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, ddOtTab);
}

int SimserviceResult_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, simserviceResultTab);
}

int PhoneCtrl_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, phoneCtrlTab);
}

int BssPbftp_fromStr(const char *s, int *out)
{
    return DeviceData_enumFromStr(s, out, bssPbftpTab);
}

int XonXoff_toStr(int v, const char **out)
{
    return DeviceData_enumToStr(v, out, xonXoffTab);
}
