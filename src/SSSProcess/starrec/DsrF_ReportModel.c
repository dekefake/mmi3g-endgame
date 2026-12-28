/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsr.h"

int DsrF_ReportModel(int code, char *message, const char *name) __asm__("FUN_080af078");

int DsrF_ReportModel(int code, char *message, const char *name)
{
    int ret = 21;

    StarRec_PAL_strcpy(message, "error: ");
    switch (code) {
    case 0:
        StarRec_PAL_strcat(message, "none");
        ret = 0;
        break;
    case -1:
        StarRec_PAL_strcat(message, "unknown data type");
        ret = 45;
        break;
    case -2:
        StarRec_PAL_strcat(message, "unsupported version");
        ret = 46;
        break;
    case -3:
    case -9:
        StarRec_PAL_strcat(message, "data corrupt");
        ret = 47;
        break;
    case -4:
        StarRec_PAL_strcat(message, "data do not match classifier");
        ret = 48;
        break;
    case -5:
    case -99:
        StarRec_PAL_strcat(message, "not enough memory");
        ret = 9;
        break;
    case -6:
        StarRec_PAL_strcat(message, "data do not match grammar");
        ret = 49;
        break;
    case -20:
        StarRec_PAL_strcat(message, "invalid argument");
        break;
    case -13:
    case -21:
        StarRec_PAL_strcat(StarRec_PAL_strcat(StarRec_PAL_strcat(message, "rule <"), name), "> not found");
        ret = 50;
        break;
    case -14:
    case -22:
        StarRec_PAL_strcat(StarRec_PAL_strcat(StarRec_PAL_strcat(message, "rule <"), name), "> not a voice enrollment");
        ret = 49;
        break;
    case -7:
        StarRec_PAL_strcat(message, "invalid pattern id");
        ret = 49;
        break;
    case -10:
        StarRec_PAL_strcat(message, "pattern(s) already enrolled");
        ret = 51;
        break;
    case -8:
        StarRec_PAL_strcat(message, "too many patterns");
        ret = 47;
        break;
    case -12:
        StarRec_PAL_strcat(message, "pattern not enrolled");
        ret = 52;
        break;
    default:
        StarRec_PAL_strcat(message, "unknown");
        ret = 21;
        break;
    }
    return ret;
}
