/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SPMSCLBuffElemAddSMLFileName(struct SPMSCLBuffElem *scl, const char *title)
{
    int len;
    int ret = 1;

    if (scl == 0 || title == 0 || (len = StarRec_PAL_strlen(title)) == 0
        || (scl->smlName = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
        ret = 0;
    } else {
        StarRec_PAL_memcpy(scl->smlName, title, len);
        scl->smlName[len] = 0;
        scl->size += len + 1;
    }
    return ret;
}

int SPMSCLBuffElemAddConvertColumn(struct SPMSCLBuffElem *scl, const char *column)
{
    int len;
    int ret = 1;

    if (scl == 0 || column == 0 || (len = StarRec_PAL_strlen(column)) == 0
        || (scl->convertColumn = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
        ret = 0;
    } else {
        StarRec_PAL_memcpy(scl->convertColumn, column, len);
        scl->convertColumn[len] = 0;
        scl->size += len + 1;
    }
    return ret;
}

int SPMSCLBuffElemAddSMLFileEncoding(struct SPMSCLBuffElem *scl, const char *encoding)
{
    int len;
    int ret = 1;

    if (scl == 0 || encoding == 0 || (len = StarRec_PAL_strlen(encoding)) == 0
        || (scl->encoding = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
        ret = 0;
    } else {
        StarRec_PAL_memcpy(scl->encoding, encoding, len);
        scl->encoding[len] = 0;
        scl->size += len + 1;
    }
    return ret;
}

int SPMSCLBuffElemAddSMLCountry(struct SPMSCLBuffElem *scl, const char *country)
{
    int len;
    int ret = 1;

    if (scl == 0)
        ret = 0;
    else if (country != 0) {
        if ((len = StarRec_PAL_strlen(country)) == 0
            || (scl->country = internStarRec_PAL_calloc(len + 1, 1)) == 0)
            ret = 0;
        else {
            StarRec_PAL_memcpy(scl->country, country, len);
            scl->country[len] = 0;
            scl->size += len + 1;
        }
    } else
        scl->country = 0;
    return ret;
}
