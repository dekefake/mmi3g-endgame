/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

int DataAccess_enumToStr(int v, const char **out, const struct enumtab *t) __asm__("FUN_080625a8");

int PbCat_toStr(int v, const char **out) __asm__("FUN_080625e4");
int PhoneVendor_toStr(int v, const char **out) __asm__("FUN_08062600");
int PhoneModel_toStr(int v, const char **out) __asm__("FUN_0806261c");
int EvStatus_toStr(int v, const char **out) __asm__("FUN_08062638");
int VCardClass_toStr(int v, const char **out) __asm__("FUN_08062654");
int Codec_toStr(int v, const char **out) __asm__("FUN_08062670");
int BssOppclient_toStr(int v, const char **out) __asm__("FUN_0806268c");
int DaObject_toStr(int v, const char **out) __asm__("FUN_080626a8");
int OppObjtype_toStr(int v, const char **out) __asm__("FUN_080626c4");
int BssPbapFormat_toStr(int v, const char **out) __asm__("FUN_080626e0");
int VCardToken_toStr(int v, const char **out) __asm__("FUN_080626fc");
int VCardProperty_toStr(int v, const char **out) __asm__("FUN_08062718");
int VCardParam_toStr(int v, const char **out) __asm__("FUN_08062734");

const struct enumtab vCardParamTab[] __asm__("d_082650b8") = {
    { 0, "2.1" },
    { 1, "3.0" },
    { 2, "PREF" },
    { 3, "WORK" },
    { 4, "HOME" },
    { 5, "VOICE" },
    { 6, "FAX" },
    { 7, "MSG" },
    { 8, "CELL" },
    { 9, "PAGER" },
    { 10, "BBS" },
    { 11, "MODEM" },
    { 12, "CAR" },
    { 13, "ISDN" },
    { 14, "VIDEO" },
    { 15, "PCS" },
    { 16, "DOM" },
    { 17, "INTL" },
    { 18, "POSTAL" },
    { 19, "PARCEL" },
    { 20, "HOME" },
    { 21, "WORK" },
    { 22, "AOL" },
    { 23, "AppleLink" },
    { 24, "ATTMail" },
    { 25, "CIS" },
    { 26, "eWorld" },
    { 27, "INTERNET" },
    { 28, "IBMMail" },
    { 29, "MCIMail" },
    { 30, "POWERSHARE" },
    { 31, "PRODIGY" },
    { 32, "TLX" },
    { 33, "X400" },
    { 34, "GIF" },
    { 35, "CGM" },
    { 36, "WMF" },
    { 37, "BMP" },
    { 38, "MET" },
    { 39, "PMB" },
    { 40, "DIB" },
    { 41, "PICT" },
    { 42, "TIFF" },
    { 43, "PDF" },
    { 44, "PS" },
    { 45, "JPEG" },
    { 46, "MPEG" },
    { 47, "MPEG2" },
    { 48, "AVI" },
    { 49, "QTIME" },
    { 50, "X509" },
    { 51, "PGP" },
    { 52, "WAVE" },
    { 53, "AIFF" },
    { 54, "PCM" },
    { 55, "7BIT" },
    { 56, "8BIT" },
    { 57, "QUOTED-PRINTABLE" },
    { 58, "BASE64" },
    { 59, "UTF-8" },
    { 60, "JIS" },
    { 61, "SHIFT_JIS" },
    { 62, "ISO2022-JP" },
    { 63, "LANGUAGE" },
    { 64, "URL" },
    { 65, "CONTENT" },
    { 66, "X-IRMC-N" },
    { 67, "X-IRMC-ORG" },
    { 68, "MISSED" },
    { 69, "RECEIVED" },
    { 70, "DIALED" },
    { 71, "" },
    { -1 },
};

const struct enumtab vCardPropertyTab[] __asm__("d_08265300") = {
    { 0, "BEGIN" },
    { 1, "END" },
    { 2, "VERSION" },
    { 3, "NAME" },
    { 4, "FN" },
    { 5, "TEL" },
    { 6, "SOUND" },
    { 7, "CLASS" },
    { 8, "X-CLASS" },
    { 9, "EMAIL" },
    { 10, "ADR" },
    { 11, "LABEL" },
    { 12, "ORG" },
    { 13, "PHOTO" },
    { 14, "X-IRMC-LUID" },
    { 15, "GEO" },
    { 16, "BDAY" },
    { 17, "NICKNAME" },
    { 18, "MAILER" },
    { 19, "TZ" },
    { 20, "TITLE" },
    { 21, "ROLE" },
    { 22, "LOGO" },
    { 23, "NOTE" },
    { 24, "REV" },
    { 25, "URL" },
    { 26, "UID" },
    { 27, "KEY" },
    { 28, "DISPNAME" },
    { 29, "PROFILE" },
    { 30, "SOURCE" },
    { 31, "CATEGORIES" },
    { 32, "PRODID" },
    { 33, "SORT-STRING" },
    { 34, "COMMENT" },
    { 35, "AGENT" },
    { 36, "DATETIME" },
    { 37, "X-PROP" },
    { 38, "" },
    { 39, "ERROR" },
    { 40, "UNKNOWN" },
    { -1 },
};

const struct enumtab vCardTokenTab[] __asm__("d_08265450") = {
    { 0, "VCARD" },
    { 1, "PROPERTY" },
    { 2, "TERMINATE" },
    { 3, "" },
    { -1 },
};

const struct enumtab bssPbapFormatTab[] __asm__("d_08265518") = {
    { 0, "BSS_PBAP_FORMAT_V21" },
    { 1, "BSS_PBAP_FORMAT_V30" },
    { -1 },
};

const struct enumtab oppObjtypeTab[] __asm__("d_08265548") = {
    { 0, "OPP_OBJTYPE_UNKNOWN" },
    { 1, "OPP_OBJTYPE_VCARD" },
    { 2, "OPP_OBJTYPE_VCALENDAR" },
    { -1 },
};

const struct enumtab daObjectTab[] __asm__("d_08265568") = {
    { 0, "DA_OBJECT_DATA" },
    { 1, "DA_OBJECT_ERROR" },
    { 2, "DA_OBJECT_ABORTED" },
    { 3, "DA_OBJECT_COMPLETE" },
    { 4, "DA_OBJECT_UNKNOWN" },
    { -1 },
};

const struct enumtab bssOppclientTab[] __asm__("d_08265598") = {
    { 0, "BSS_OPPCLIENT_OK" },
    { 1, "BSS_OPPCLIENT_ERROR_DEFAULT" },
    { 2, "BSS_OPPCLIENT_ERROR_NO_FREE_INSTANCE" },
    { 3, "BSS_OPPCLIENT_ERROR_ABORTED" },
    { -1 },
};

const struct enumtab codecTab[] __asm__("d_082656e8") = {
    { 0, "CODEC_HEX" },
    { 1, "CODEC_NONE" },
    { -1 },
};

const struct enumtab vCardClassTab[] __asm__("d_08265748") = {
    { 0, "UNKNOWN" },
    { 1, "PUBLIC" },
    { 2, "PRIVATE" },
    { 3, "CONFIDENTIAL" },
    { -1 },
};

const struct enumtab evStatusTab[] __asm__("d_08265770") = {
    { 0, "EV_STATUS_FIRST" },
    { 1, "EV_STATUS_NEXT" },
    { 2, "EV_STATUS_LAST" },
    { -1 },
};

const struct enumtab phoneModelTab[] __asm__("d_08265790") = {
    { 0, "PHONE_MODEL_UNDEFINED" },
    { 1, "PHONE_MODEL_SIEMENS_AC45" },
    { 2, "PHONE_MODEL_SIEMENS_AC75" },
    { 3, "PHONE_MODEL_SIEMENS_S55" },
    { 4, "PHONE_MODEL_SIEMENS_S65" },
    { 5, "PHONE_MODEL_SIEMENS_S75" },
    { 6, "PHONE_MODEL_SIEMENS_SK65" },
    { 7, "PHONE_MODEL_SIEMENS_SP65" },
    { 8, "PHONE_MODEL_SIEMENS_CX75" },
    { 9, "PHONE_MODEL_SIEMENS_SL75" },
    { 10, "PHONE_MODEL_SIEMENS_UNDEFINED" },
    { 11, "PHONE_MODEL_NOKIA_3230" },
    { 12, "PHONE_MODEL_NOKIA_3650" },
    { 13, "PHONE_MODEL_NOKIA_6021" },
    { 14, "PHONE_MODEL_NOKIA_6230i" },
    { 15, "PHONE_MODEL_NOKIA_6230" },
    { 16, "PHONE_MODEL_NOKIA_6260" },
    { 17, "PHONE_MODEL_NOKIA_6310i" },
    { 18, "PHONE_MODEL_NOKIA_6310" },
    { 19, "PHONE_MODEL_NOKIA_6600" },
    { 20, "PHONE_MODEL_NOKIA_6630" },
    { 21, "PHONE_MODEL_NOKIA_6650" },
    { 22, "PHONE_MODEL_NOKIA_6680" },
    { 23, "PHONE_MODEL_NOKIA_6810" },
    { 24, "PHONE_MODEL_NOKIA_6820" },
    { 25, "PHONE_MODEL_NOKIA_6822" },
    { 26, "PHONE_MODEL_NOKIA_7600" },
    { 27, "PHONE_MODEL_NOKIA_7610" },
    { 28, "PHONE_MODEL_NOKIA_8910i" },
    { 29, "PHONE_MODEL_NOKIA_9300" },
    { 30, "PHONE_MODEL_NOKIA_9500" },
    { 31, "PHONE_MODEL_NOKIA_UNDEFINED" },
    { 32, "PHONE_MODEL_MOTOROLA_V600" },
    { 33, "PHONE_MODEL_MOTOROLA_V635" },
    { 34, "PHONE_MODEL_MOTOROLA_V525M" },
    { 35, "PHONE_MODEL_MOTOROLA_E550" },
    { 36, "PHONE_MODEL_MOTOROLA_E1000" },
    { 37, "PHONE_MODEL_MOTOROLA_E1ROKR" },
    { 38, "PHONE_MODEL_MOTOROLA_L6" },
    { 39, "PHONE_MODEL_MOTOROLA_V3" },
    { 40, "PHONE_MODEL_MOTOROLA_V3C" },
    { 41, "PHONE_MODEL_MOTOROLA_V3X" },
    { 42, "PHONE_MODEL_MOTOROLA_V500" },
    { 43, "PHONE_MODEL_MOTOROLA_UNDEFINED" },
    { 44, "PHONE_MODEL_SONYERICSSON_W800" },
    { 45, "PHONE_MODEL_SONYERICSSON_W900I" },
    { 46, "PHONE_MODEL_SONYERICSSON_K750I" },
    { 47, "PHONE_MODEL_SONYERICSSON_K700I" },
    { 48, "PHONE_MODEL_SONYERICSSON_K510A" },
    { 49, "PHONE_MODEL_SONYERICSSON_S700I" },
    { 50, "PHONE_MODEL_SONYERICSSON_T610" },
    { 51, "PHONE_MODEL_SONYERICSSON_T628" },
    { 52, "PHONE_MODEL_SONYERICSSON_T630" },
    { 53, "PHONE_MODEL_SONYERICSSON_Z600" },
    { 54, "PHONE_MODEL_SONYERICSSON_Z520A" },
    { 55, "PHONE_MODEL_SONYERICSSON_M600I" },
    { 56, "PHONE_MODEL_SONYERICSSON_W880I" },
    { 57, "PHONE_MODEL_SONYERICSSON_UNDEFINED" },
    { 58, "PHONE_MODEL_RIM_BB8700" },
    { 59, "PHONE_MODEL_RIM_BB8100" },
    { 60, "PHONE_MODEL_RIM_BB7290" },
    { 61, "PHONE_MODEL_RIM_BB7250" },
    { 62, "PHONE_MODEL_RIM_BB7130E" },
    { 63, "PHONE_MODEL_RIM_BB7100" },
    { 64, "PHONE_MODEL_RIM_BB8800" },
    { 65, "PHONE_MODEL_RIM_BBx" },
    { 66, "PHONE_MODEL_RIM_UNDEFINED" },
    { 67, "PHONE_MODEL_SAMSUNG_U700" },
    { 68, "PHONE_MODEL_SAMSUNG_UNDEFINED" },
    { 69, "PHONE_MODEL_SAGEM_UNDEFINED" },
    { 70, "PHONE_MODEL_SHARP_UNDEFINED" },
    { 71, "PHONE_MODEL_WAVECOM_UNDEFINED" },
    { 72, "PHONE_MODEL_APPLE_UNDEFINED" },
    { 73, "PHONE_MODEL_ECALLBOARD_UNDEFINED" },
    { 74, "PHONE_MODEL_TELIT_UNDEFINED" },
    { 75, "PHONE_MODEL_PEIKER_PSC" },
    { 76, "PHONE_MODEL_PEIKER_SIA" },
    { 77, "PHONE_MODEL_PEIKER_UNDEFINED" },
    { -1 },
};

const struct enumtab phoneVendorTab[] __asm__("d_08265a08") = {
    { 0, "PHONE_VENDOR_UNDEFINED" },
    { 1, "PHONE_VENDOR_SIEMENS" },
    { 2, "PHONE_VENDOR_NOKIA" },
    { 3, "PHONE_VENDOR_MOTOROLA" },
    { 4, "PHONE_VENDOR_SONYERICSSON" },
    { 5, "PHONE_VENDOR_RIM" },
    { 6, "PHONE_VENDOR_SAMSUNG" },
    { 7, "PHONE_VENDOR_SAGEM" },
    { 8, "PHONE_VENDOR_SHARP" },
    { 9, "PHONE_VENDOR_WAVECOM" },
    { 10, "PHONE_VENDOR_APPLE" },
    { 11, "PHONE_VENDOR_ECALLBOARD" },
    { 12, "PHONE_VENDOR_TELIT" },
    { 13, "PHONE_VENDOR_PEIKER" },
    { 14, "PHONE_VENDOR_HB" },
    { -1 },
};

const struct enumtab pbCatTab[] __asm__("d_08265b30") = {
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

int PbCat_toStr(int v, const char **out)
{
    return DataAccess_enumToStr(v, out, pbCatTab);
}

int PhoneVendor_toStr(int v, const char **out)
{
    return DataAccess_enumToStr(v, out, phoneVendorTab);
}

int PhoneModel_toStr(int v, const char **out)
{
    return DataAccess_enumToStr(v, out, phoneModelTab);
}

int EvStatus_toStr(int v, const char **out)
{
    return DataAccess_enumToStr(v, out, evStatusTab);
}

int VCardClass_toStr(int v, const char **out)
{
    return DataAccess_enumToStr(v, out, vCardClassTab);
}

int Codec_toStr(int v, const char **out)
{
    return DataAccess_enumToStr(v, out, codecTab);
}

int BssOppclient_toStr(int v, const char **out)
{
    return DataAccess_enumToStr(v, out, bssOppclientTab);
}

int DaObject_toStr(int v, const char **out)
{
    return DataAccess_enumToStr(v, out, daObjectTab);
}

int OppObjtype_toStr(int v, const char **out)
{
    return DataAccess_enumToStr(v, out, oppObjtypeTab);
}

int BssPbapFormat_toStr(int v, const char **out)
{
    return DataAccess_enumToStr(v, out, bssPbapFormatTab);
}

int VCardToken_toStr(int v, const char **out)
{
    return DataAccess_enumToStr(v, out, vCardTokenTab);
}

int VCardProperty_toStr(int v, const char **out)
{
    return DataAccess_enumToStr(v, out, vCardPropertyTab);
}

int VCardParam_toStr(int v, const char **out)
{
    return DataAccess_enumToStr(v, out, vCardParamTab);
}
